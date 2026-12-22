# Bluetooth Speaker
this a portable 2.1 channel Bluetooth speaker designed to provide high quality audio with multiple input options and offline music playback. It combines Bluetooth audio, USB audio, aux input, and microSD playback into a single speaker system. The project uses a custom designed PCB with audio processing, amplification, battery management, and user controls integrated into one board.

## Features

- esp32 based Bluetooth audio playback
- ADAU1701 DSP for audio processing and equalization
- 2.1 channel audio output with left, right, and subwoofer channels
- TPA3116D2 Class-D amplifiers for driving the speakers
- USB-C audio input for playing music from a computer
- 3.5mm AUX input for wired audio playback
- microSD storage for offline music playback
- multiple audio source selection
- display for showing track information, volume, and battery status
- rotary encoder and physical buttons for controlling playback
- 4S rechargeable lithium-ion battery system
- USB-C PD charging and battery management
- BMS protection and fuel gauge for battery monitoring
- custom speaker enclosure with dedicated driver mounting

## PCB Setup

- collect all components according to the BOM.
- solder the components onto the PCB, starting with small SMD components and then larger components and connectors.
- check solder joints and use a multimeter to check for short circuits.
- power the logic section using a current limited power supply and verify the 3.3V and other required voltage rails.
- verify the battery charging circuit, voltage regulators, and power connections before connecting the battery.
- upload the firmware to the ESP32 using the selected development environment.
- configure the ADAU1701 DSP using SigmaStudio and verify the audio signal path.
- test Bluetooth, USB audio, AUX input, and microSD music playback.
- test the display, rotary encoder, buttons, and battery monitoring.
- verify the left, right, and subwoofer amplifier outputs using suitable test loads.
- connect the speaker drivers and test the audio output at different volume levels.
- tune the crossover, equalization, and limiter settings for the selected speakers.
- test battery charging, protection, and operating time.
- assemble the PCB, battery, and speaker drivers inside the custom designed enclosure.
- perform final audio, thermal, and mechanical testing before normal operation.

# Bill of Materials
# SonicForge BOM (USD)

| Name | Quantity | Unit Price (USD) | Total Cost (USD) | Link | Distributor |
|---|---:|---:|---:|---|---|
| ESP32-WROOM-32E | 1 | 4.6313 | 4.63 | [Link](https://www.lcsc.com/search?q=ESP32-WROOM-32E) | LCSC |
| ADAU1701 DSP | 1 | 4.9799 | 4.98 | [Link](https://www.lcsc.com/search?q=ADAU1701) | LCSC |
| TPA3116D2DADR amplifier | 2 | 1.0538 | 2.11 | [Link](https://www.lcsc.com/search?q=TPA3116D2DADR) | LCSC |
| TPS54360DDA buck converter | 2 | 0.6841 | 1.37 | [Link](https://www.lcsc.com/search?q=TPS54360DDA) | LCSC |
| BQ25798RQMR charger | 1 | 3.0089 | 3.01 | [Link](https://www.lcsc.com/search?q=BQ25798RQMR) | LCSC |
| STUSB4500QTR | 1 | 2.7840 | 2.78 | [Link](https://www.lcsc.com/search?q=STUSB4500QTR) | LCSC |
| BQ7791501PWR | 1 | 1.6770 | 1.68 | [Link](https://www.lcsc.com/search?q=BQ7791501PWR) | LCSC |
| PCM2902CDB | 1 | 4.1554 | 4.16 | [Link](https://www.lcsc.com/search?q=PCM2902CDB) | LCSC |
| TS5A22362DRCR | 1 | 1.3816 | 1.38 | [Link](https://www.lcsc.com/search?q=TS5A22362DRCR) | LCSC |
| CH340C | 1 | 0.5506 | 0.55 | [Link](https://www.lcsc.com/search?q=CH340C) | LCSC |
| 24LC64 EEPROM | 1 | 0.4361 | 0.44 | [Link](https://www.lcsc.com/search?q=24LC64) | LCSC |
| USBLC6-2SC6 | 2 | 0.1745 | 0.35 | [Link](https://www.lcsc.com/search?q=USBLC6-2SC6) | LCSC |
| LP2985IM5-4.0 LDO | 1 | 0.5979 | 0.60 | [Link](https://www.lcsc.com/search?q=LP2985IM5-4.0) | LCSC |
| FZT953 transistor | 1 | 0.8455 | 0.85 | [Link](https://www.lcsc.com/search?q=FZT953) | LCSC |
| IRF4905 P-MOSFET | 1 | 0.6079 | 0.61 | [Link](https://www.lcsc.com/search?q=IRF4905) | LCSC |
| CSD18532Q5B MOSFET | 2 | 3.0490 | 6.10 | [Link](https://www.lcsc.com/search?q=CSD18532Q5B) | LCSC |
| UG-2864HSWEG01 OLED 0.96in | 1 |  |  | [Link](https://www.digikey.com/en/products/result?keywords=UG-2864HSWEG01) | Digikey |
| PEC11R-4220F-S0024 encoder | 1 | 2.7799 | 2.78 | [Link](https://www.mouser.com/c/?q=PEC11R-4220F-S0024) | Mouser |
| TL3342F160QG tactile switch | 7 | 0.5840 | 4.09 | [Link](https://www.lcsc.com/search?q=TL3342F160QG) | LCSC |
| USB-C 16P HRO TYPE-C-31-M-12 | 2 | 0.1737 | 0.35 | [Link](https://www.lcsc.com/search?q=TYPE-C-31-M-12) | LCSC |
| USB-C GCT USB4125 6P | 1 | 0.6100 | 0.61 | [Link](https://www.mouser.com/c/?q=USB4125) | Mouser |
| 3.5mm jack CUI SJ1-3525N | 1 | 1.2300 | 1.23 | [Link](https://www.digikey.com/en/products/result?keywords=SJ1-3525N) | Digikey |
| microSD socket Hirose DM3AT-SF-PEJM5 | 1 | 1.4042 | 1.40 | [Link](https://www.lcsc.com/search?q=DM3AT-SF-PEJM5) | LCSC |
| JST VH 2-pin B2P-VH(LF)(SN) | 5 | 0.0627 | 0.31 | [Link](https://www.lcsc.com/product-detail/C160315.html) | LCSC |
| JST XH 5-pin B5B-XH-A | 1 | 0.0905 | 0.09 | [Link](https://www.lcsc.com/search?q=B5B-XH-A) | LCSC |
| JST XH 2-pin B2B-XH-A | 1 | 0.0338 | 0.03 | [Link](https://www.lcsc.com/search?q=B2B-XH-A) | LCSC |
| Pin header 2.54mm | 2 | 0.0262 | 0.05 | [Link](https://www.lcsc.com/search?q=pin+header+2.54mm+1x4) | LCSC |
| Mini blade fuse holder Keystone 3568 | 1 | 1.1200 | 1.12 | [Link](https://www.mouser.com/c/?q=Keystone+3568) | Mouser |
| 10A mini blade fuse | 1 | 0.1282 | 0.13 | [Link](https://www.lcsc.com/search?q=mini+blade+fuse+10A) | LCSC |
| 10uH inductor 12x12mm | 8 | 0.3152 | 2.52 | [Link](https://www.lcsc.com/search?q=10uH+12x12+shielded+inductor) | LCSC |
| Shielded inductors 7x7mm | 3 | 0.2304 | 0.69 | [Link](https://www.lcsc.com/search?q=7x7+shielded+power+inductor) | LCSC |
| BLM18PG221SN1 ferrite bead | 1 | 0.0149 | 0.01 | [Link](https://www.lcsc.com/search?q=BLM18PG221SN1) | LCSC |
| B560C Schottky diode | 2 | 0.1947 | 0.39 | [Link](https://www.lcsc.com/search?q=B560C) | LCSC |
| SMAJ22CA TVS | 1 | 0.1426 | 0.14 | [Link](https://www.lcsc.com/search?q=SMAJ22CA) | LCSC |
| PESD5V0S1BA ESD diode | 4 | 0.0664 | 0.27 | [Link](https://www.lcsc.com/search?q=PESD5V0S1BA) | LCSC |
| TPD1E10B06DPYR ESD diode | 2 | 0.0530 | 0.11 | [Link](https://www.lcsc.com/search?q=TPD1E10B06DPYR) | LCSC |
| BZT52C12 Zener | 1 | 0.0207 | 0.02 | [Link](https://www.lcsc.com/search?q=BZT52C12) | LCSC |
| Green LED 0603 | 1 | 0.0140 | 0.01 | [Link](https://www.lcsc.com/search?q=LED+0603+green) | LCSC |
| Crystals HC49-SMD | 2 | 0.0960 | 0.19 | [Link](https://www.lcsc.com/search?q=HC-49SMD+crystal) | LCSC |
| 3mOhm 2512 shunt resistor | 1 | 0.0524 | 0.05 | [Link](https://www.lcsc.com/search?q=WSK2512+3mR) | LCSC |
| Resistors 0603 (1%) | 106 | 0.0017 | 0.18 | [Link](https://www.lcsc.com/search?q=0603+1%25+resistor) | LCSC |
| 1uF capacitors 0603 | 23 | 0.0088 | 0.20 | [Link](https://www.lcsc.com/search?q=1uF+0603+capacitor) | LCSC |
| 100nF capacitors 0603 | 20 | 0.0052 | 0.10 | [Link](https://www.lcsc.com/search?q=100nF+0603+capacitor) | LCSC |
| 10uF capacitors 1210 | 12 | 0.2754 | 3.30 | [Link](https://www.lcsc.com/search?q=10uF+1210+capacitor) | LCSC |
| 220nF capacitors 0603 | 8 | 0.0052 | 0.04 | [Link](https://www.lcsc.com/search?q=220nF+0603+capacitor) | LCSC |
| 10uF capacitors 0805 | 7 | 0.0222 | 0.16 | [Link](https://www.lcsc.com/search?q=10uF+0805+capacitor) | LCSC |
| 1uF capacitors 0805 | 7 | 0.0209 | 0.15 | [Link](https://www.lcsc.com/search?q=1uF+0805+capacitor) | LCSC |
| 4.7uF capacitors 0805 | 6 | 0.0347 | 0.21 | [Link](https://www.lcsc.com/search?q=4.7uF+0805+capacitor) | LCSC |
| 1.5uF capacitors 0805 | 6 | 0.0347 | 0.21 | [Link](https://www.lcsc.com/search?q=1.5uF+0805+capacitor) | LCSC |
| 100uF capacitors electrolytic | 5 | 0.0368 | 0.18 | [Link](https://www.lcsc.com/search?q=100uF+electrolytic+capacitor) | LCSC |
| 1nF capacitors 0603 | 5 | 0.0054 | 0.03 | [Link](https://www.lcsc.com/search?q=1nF+0603+capacitor) | LCSC |
| 5.6nF capacitors 0603 | 4 | 0.0054 | 0.02 | [Link](https://www.lcsc.com/search?q=5.6nF+0603+capacitor) | LCSC |
| 2.2uF capacitors 1206 | 4 | 0.0549 | 0.22 | [Link](https://www.lcsc.com/search?q=2.2uF+1206+capacitor) | LCSC |
| 47uF capacitors 1210 | 4 | 0.7144 | 2.86 | [Link](https://www.lcsc.com/search?q=47uF+1210+capacitor) | LCSC |
| 680nF capacitors 1206 | 4 | 0.0549 | 0.22 | [Link](https://www.lcsc.com/search?q=680nF+1206+capacitor) | LCSC |
| 2.2uF capacitors 0805 | 3 | 0.0347 | 0.10 | [Link](https://www.lcsc.com/search?q=2.2uF+0805+capacitor) | LCSC |
| 22pF capacitors 0603 | 2 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=22pF+0603+capacitor) | LCSC |
| 39pF capacitors 0603 | 2 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=39pF+0603+capacitor) | LCSC |
| 27pF capacitors 0603 | 2 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=27pF+0603+capacitor) | LCSC |
| 1uF capacitors 1206 | 2 | 0.0549 | 0.11 | [Link](https://www.lcsc.com/search?q=1uF+1206+capacitor) | LCSC |
| 47nF capacitors 0603 | 2 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=47nF+0603+capacitor) | LCSC |
| 10nF capacitors 0603 | 2 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=10nF+0603+capacitor) | LCSC |
| 22uF capacitors 0805 | 1 | 0.0900 | 0.09 | [Link](https://www.lcsc.com/search?q=22uF+0805+capacitor) | LCSC |
| 15nF capacitors 0603 | 1 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=15nF+0603+capacitor) | LCSC |
| 56nF capacitors 0603 | 1 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=56nF+0603+capacitor) | LCSC |
| 6.8nF capacitors 0603 | 1 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=6.8nF+0603+capacitor) | LCSC |
| 3.3nF capacitors 0603 | 1 | 0.0054 | 0.01 | [Link](https://www.lcsc.com/search?q=3.3nF+0603+capacitor) | LCSC |
| 47uF capacitors 1206 | 1 | 0.7144 | 0.71 | [Link](https://www.lcsc.com/search?q=47uF+1206+capacitor) | LCSC |
| Dayton Audio ND65-4 2.5in full-range | 2 | 23.9800 | 47.96 | [Link](https://www.daytonaudio.com/product/63/nd65-4-2-1-2-aluminum-cone-full-range-driver-4-ohm) | Parts Express |
| Dayton Audio ND105-4 4in woofer | 1 | 32.9800 | 32.98 | [Link](https://daytonaudio.com/product/55/nd105-4-4-aluminum-cone-midbass-driver-4-ohm) | Parts Express |
| Dayton Audio ND105-PR passive radiator | 2 | 14.9900 | 29.98 | [Link](https://www.daytonaudio.com/product/1554/nd105-pr-4-aluminum-cone-passive-radiator) | Parts Express |
| PCB 4-layer 210x125mm | 5 |  |  | [Link](https://jlcpcb.com/) | JLCPCB |
| PCB assembly | 1 |  |  | [Link](https://jlcpcb.com/) | JLCPCB |
| **TOTAL** | | | **172.29** | | |


# Schematic
<img width="1155" height="840" alt="741640182-4a913264-68cd-4af7-93db-6458fcd28748" src="https://github.com/user-attachments/assets/28019774-1d32-4f3e-806d-3229781214f8" />

# PCB
<img width="1180" height="767" alt="745254756-d70ac446-78a8-4013-9cf5-8520e9a04551" src="https://github.com/user-attachments/assets/9f0780f3-7dfa-4991-8f0b-cdeb5ad90646" />
# 3D View
<img width="1267" height="742" alt="image" src="https://github.com/user-attachments/assets/20c5e5bd-af77-4c97-ba02-f49ffe43c8e0" />

