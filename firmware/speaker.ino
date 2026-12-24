#include <Wire.h>
#include <U8g2lib.h>
#include "AudioTools.h"
#include "BluetoothA2DPSink.h"

#define I2C_SDA 21
#define I2C_SCL 22
#define I2S_BCLK 26
#define I2S_LRCK 27
#define I2S_DOUT 25
#define DSP_RESET 4
#define SRC_SEL 13
#define AUX_DET 34
#define AMP_SDZ 12
#define AMP_MUTE 15
#define ENC_A 32
#define ENC_B 33
#define ENC_SW 17
#define BTN_ADC 36
#define CHARGER 0x6B
#define OLED 0x3C

U8G2_SSD1306_128X64_NONAME_F_HW_I2C oled(U8G2_R0, U8X8_PIN_NONE);
I2SStream i2s;
BluetoothA2DPSink bt(i2s);

enum Src { BT, USB, AUX };
const char* SRC_NAME[] = {"BLUETOOTH", "USB AUDIO", "AUX IN"};
Src src = BT;
int vol = 80;
bool playing = true;
int battPct = 0;
char title[32] = "";

volatile int encCount = 0;
volatile uint8_t encState = 0;
void IRAM_ATTR encISR() {
  static const int8_t T[16] = {0,-1,1,0, 1,0,0,-1, -1,0,0,1, 0,1,-1,0};
  encState = ((encState << 2) | (digitalRead(ENC_A) << 1) | digitalRead(ENC_B)) & 0x0F;
  encCount += T[encState];
}

int readButton() {
  if (digitalRead(ENC_SW) == LOW) return 6;
  int v = analogRead(BTN_ADC);
  if (v < 500) return 1;
  if (v < 2000) return 2;
  if (v < 2750) return 3;
  if (v < 3350) return 4;
  if (v < 3850) return 5;
  return 0;
}

void onTitle(uint8_t id, const uint8_t* text) {
  if (id == ESP_AVRC_MD_ATTR_TITLE) strlcpy(title, (const char*)text, sizeof title);
}

void setSource(Src s) {
  digitalWrite(AMP_MUTE, HIGH);
  if (src == BT && s != BT) bt.pause();
  src = s;
  if (s == USB) digitalWrite(SRC_SEL, LOW);
  if (s == AUX) digitalWrite(SRC_SEL, HIGH);
  if (s == BT) bt.play();
  delay(50);
  digitalWrite(AMP_MUTE, LOW);
}

int readBattery() {
  Wire.beginTransmission(CHARGER); Wire.write(0x3B);
  if (Wire.endTransmission(false) != 0) return -1;
  Wire.requestFrom(CHARGER, 2);
  int mv = (Wire.read() << 8) | Wire.read();
  return constrain(map(mv, 12000, 16800, 0, 100), 0, 100);
}

void draw() {
  oled.clearBuffer();
  oled.setFont(u8g2_font_6x10_tr);
  oled.drawStr(0, 10, SRC_NAME[src]);
  char b[16]; snprintf(b, sizeof b, "%d%%", battPct); oled.drawStr(100, 10, battPct < 0 ? "--" : b);
  oled.drawHLine(0, 13, 128);
  if (src == BT) {
    oled.drawStr(0, 28, bt.is_connected() ? "Connected" : "Waiting for phone");
    oled.drawStr(0, 42, title);
  }
  oled.drawStr(0, 54, playing ? "> Playing" : "|| Paused");
  oled.drawFrame(0, 58, 128, 6); oled.drawBox(1, 59, map(vol, 0, 127, 0, 126), 4);
  oled.sendBuffer();
}

void setup() {
  pinMode(AMP_SDZ, OUTPUT); pinMode(AMP_MUTE, OUTPUT); pinMode(SRC_SEL, OUTPUT); pinMode(DSP_RESET, OUTPUT);
  pinMode(AUX_DET, INPUT); pinMode(ENC_A, INPUT); pinMode(ENC_B, INPUT); pinMode(ENC_SW, INPUT);
  digitalWrite(AMP_MUTE, HIGH); digitalWrite(AMP_SDZ, LOW);
  digitalWrite(DSP_RESET, LOW); delay(10); digitalWrite(DSP_RESET, HIGH); delay(200);

  Wire.begin(I2C_SDA, I2C_SCL, 400000);
  oled.setI2CAddress(OLED << 1); oled.begin();
  oled.clearBuffer(); oled.setFont(u8g2_font_helvB12_tr); oled.drawStr(14, 36, "SonicForge"); oled.sendBuffer();

  attachInterrupt(ENC_A, encISR, CHANGE); attachInterrupt(ENC_B, encISR, CHANGE);
  analogSetPinAttenuation(BTN_ADC, ADC_11db);

  auto cfg = i2s.defaultConfig(TX_MODE);
  cfg.pin_bck = I2S_BCLK; cfg.pin_ws = I2S_LRCK; cfg.pin_data = I2S_DOUT;
  i2s.begin(cfg);
  bt.set_avrc_metadata_callback(onTitle);
  bt.set_auto_reconnect(true);
  bt.start("SonicForge");
  bt.set_volume(vol);

  digitalWrite(AMP_SDZ, HIGH); delay(100); digitalWrite(AMP_MUTE, LOW);
  if (digitalRead(AUX_DET)) setSource(AUX);
}

void loop() {
  noInterrupts(); int steps = encCount / 4; encCount -= steps * 4; interrupts();
  if (steps) { vol = constrain(vol + steps * 4, 0, 127); bt.set_volume(vol); }

  static int last = 0; static uint32_t tDown = 0;
  int b = readButton();
  if (b != last) {
    delay(30);
    if (b == 0 && last) {
      bool longPress = millis() - tDown > 800;
      switch (last) {
        case 1: if (longPress) { digitalWrite(AMP_MUTE, HIGH); digitalWrite(AMP_SDZ, LOW);
                  esp_sleep_enable_ext0_wakeup((gpio_num_t)BTN_ADC, 0); esp_deep_sleep_start(); } break;
        case 2: case 6: playing = !playing; if (src == BT) { if (playing) bt.play(); else bt.pause(); }
                else digitalWrite(AMP_MUTE, playing ? LOW : HIGH); break;
        case 3: if (src == BT) bt.previous(); break;
        case 4: if (src == BT) bt.next(); break;
        case 5: setSource((Src)((src + 1) % 3)); break;
      }
    }
    if (b && !last) tDown = millis();
    last = b;
  }

  static bool aux = digitalRead(AUX_DET);
  if (digitalRead(AUX_DET) != aux) { aux = !aux; setSource(aux ? AUX : BT); }

  static uint32_t tB = 0, tD = 0;
  if (millis() - tB > 1000) { tB = millis(); battPct = readBattery(); }
  if (millis() - tD > 100) { tD = millis(); draw(); }
}
