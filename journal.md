## hrs spent: 1
# date: 9/12
### Journal0:
i set up the first schematic sheet for speaker in kicad with the ESP32 WROOM 32E, the 3.3V decoupling caps,and manual reset and boot buttons so i don't need an auto-reset circuit.for programming i wired up a dedicated usbc port with 5.1k CC resistors, a USBLC6 2SC6 ESD chip, and the CH340C running at 3.3V, keeping its vbus separate from the main rails.i also labeled and reserved the gpios for i2c, i2s, SPI, and the rotary encoder ahead of time, and caught a swapped d+ and d-pair at the ESD chip before moving on to the power block.

<img width="877" height="663" alt="image" src="https://github.com/user-attachments/assets/40a2ebc2-836d-4262-a3c7-61f8b106b6bd" />
<img width="1376" height="680" alt="image" src="https://github.com/user-attachments/assets/aee36d56-63a8-436f-b8c2-8e8a977c10ad" />
## hrs spent: 1.25
# date: 9/12
### Journal1:
i built the main power distribution sheet for speaker to step down the 4S lithium battery pack into separate rails for the amplifiers and digital logic. i started at the battery input with a fuse, power switch, and an IRF4905 P-channel MOSFET for reverse-polarity protection, then added two TPS54360 buck converters to generate the +5V and +3V3 rails while leaving VBAT_PROTECTED directly available for the amplifier stage. while reviewing the schematic i caught a couple of mistakes—the gate to source zener diode D3 was flipped the wrong way and a wire was shorting out the top feedback resistor on the 5V regulator—so i fixed those before moving on to the DSP block.

<img width="1453" height="687" alt="image" src="https://github.com/user-attachments/assets/181c3bba-8a36-4df9-8a5a-791b18858243" />
<img width="1453" height="347" alt="image" src="https://github.com/user-attachments/assets/085e49d5-5488-4d5b-a17b-ca0504a11b9d" />

## hrs spent: 1.75
# date: 9/12
### Journal3:
i finished the digital audio processing section for speaker using the ADAU1701 DSP so the speaker can handle EQ, crossovers, bass boost, and dynamic limiting on its own. i connected the esp32 I2S lines to the dsp as a slave receiver, wired up the 12.288 MHz crystal clock with its pll filter network, and built the external 1.8V digital supply using an FZT953 pnp transistor. to make sure it boots standalone without a PC, i added a 24LC64 eeprom in self-boot mode with a write protect jumper, a 4 pin SigmaStudio programming header, and RC output filters on the four DAC channels, then verified the whole netlist with zero ERC errors before moving on to the usb audio and aux input block.
<img width="961" height="603" alt="image" src="https://github.com/user-attachments/assets/9b6ff2e5-8158-43b2-af3e-ccee8a3e07f2" />
<img width="227" height="287" alt="image" src="https://github.com/user-attachments/assets/055b5cdb-f964-44cb-879e-d6515e85d95c" />
