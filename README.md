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

| Name | Qty | Unit Price (USD) | Total (USD) | Distributor |
|---|---|---|---|---|
| [ESP32-WROOM-32E](https://www.lcsc.com/search?q=ESP32-WROOM-32E) | 1 | 4.6313 | 4.63 | LCSC |
| [ADAU1701 DSP](https://www.lcsc.com/search?q=ADAU1701) | 1 | 4.9799 | 4.98 | LCSC |
| [TPA3116D2DADR amplifier](https://www.lcsc.com/search?q=TPA3116D2DADR) | 2 | 1.0538 | 2.11 | LCSC |
| [TPS54360DDA buck converter](https://www.lcsc.com/search?q=TPS54360DDA) | 2 | 0.6841 | 1.37 | LCSC |
| [BQ25798RQMR charger](https://www.lcsc.com/search?q=BQ25798RQMR) | 1 | 3.0089 | 3.01 | LCSC |
| [STUSB4500QTR](https://www.lcsc.com/search?q=STUSB4500QTR) | 1 | 2.7840 | 2.78 | LCSC |
| [BQ7791501PWR](https://www.lcsc.com/search?q=BQ7791501PWR) | 1 | 1.6770 | 1.68 | LCSC |
| [PCM2902CDB](https://www.lcsc.com/search?q=PCM2902CDB) | 1 | 4.1554 | 4.16 | LCSC |
| [TS5A22362DRCR](https://www.lcsc.com/search?q=TS5A22362DRCR) | 1 | 1.3816 | 1.38 | LCSC |
| [CH340C](https://www.lcsc.com/search?q=CH340C) | 1 | 0.5506 | 0.55 | LCSC |
| [24LC64 EEPROM](https://www.lcsc.com/search?q=24LC64) | 1 | 0.4361 | 0.44 | LCSC |
| [USBLC6-2SC6](https://www.lcsc.com/search?q=USBLC6-2SC6) | 2 | 0.1745 | 0.35 | LCSC |
| [LP2985IM5-4.0 LDO](https://www.lcsc.com/search?q=LP2985IM5-4.0) | 1 | 0.5979 | 0.60 | LCSC |
| [FZT953 transistor](https://www.lcsc.com/search?q=FZT953) | 1 | 0.8455 | 0.85 | LCSC |
| [IRF4905 P-MOSFET](https://www.lcsc.com/search?q=IRF4905) | 1 | 0.6079 | 0.61 | LCSC |
| [CSD18532Q5B MOSFET](https://www.lcsc.com/search?q=CSD18532Q5B) | 2 | 3.0490 | 6.10 | LCSC |
| [UG-2864HSWEG01 OLED 0.96in](https://www.lcsc.com/product-image/C160722.html) | 1 | 1.6717 | 1.67 | LCSC (price of similar UG-2864KSWEG01) |
| [PEC11R-4220F-S0024 encoder](https://www.mouser.com/c/?q=PEC11R-4220F-S0024) | 1 | 2.7799 | 2.78 | Mouser |
| [TL3342F160QG tactile switch](https://www.lcsc.com/search?q=TL3342F160QG) | 7 | 0.5840 | 4.09 | LCSC |
| [USB-C 16P HRO TYPE-C-31-M-12](https://www.lcsc.com/search?q=TYPE-C-31-M-12) | 2 | 0.1737 | 0.35 | LCSC |
| [USB-C GCT USB4125 6P](https://www.mouser.com/c/?q=USB4125) | 1 | 0.6100 | 0.61 | Mouser |
| [3.5mm jack CUI SJ1-3525N](https://www.digikey.com/en/products/result?keywords=SJ1-3525N) | 1 | 1.2300 | 1.23 | Digikey |
| [microSD socket Hirose DM3AT-SF-PEJM5](https://www.lcsc.com/search?q=DM3AT-SF-PEJM5) | 1 | 1.4042 | 1.40 | LCSC |
| [JST VH 2-pin B2P-VH(LF)(SN)](https://www.lcsc.com/product-detail/C160315.html) | 5 | 0.0627 | 0.31 | LCSC |
| [JST XH 5-pin B5B-XH-A](https://www.lcsc.com/search?q=B5B-XH-A) | 1 | 0.0905 | 0.09 | LCSC |
| [JST XH 2-pin B2B-XH-A](https://www.lcsc.com/search?q=B2B-XH-A) | 1 | 0.0338 | 0.03 | LCSC |
| [Pin header 2.54mm](https://www.lcsc.com/search?q=pin+header+2.54mm+1x4) | 2 | 0.0262 | 0.05 | LCSC |
| [Mini blade fuse holder Keystone 3568](https://www.mouser.com/c/?q=Keystone+3568) | 1 | 1.1200 | 1.12 | Mouser |
| [10A mini blade fuse](https://www.lcsc.com/search?q=mini+blade+fuse+10A) | 1 | 0.1282 | 0.13 | LCSC |
| [10uH inductor 12x12mm](https://www.lcsc.com/search?q=10uH+12x12+shielded+inductor) | 8 | 0.3152 | 2.52 | LCSC |
| [Shielded inductors 7x7mm](https://www.lcsc.com/search?q=7x7+shielded+power+inductor) | 3 | 0.2304 | 0.69 | LCSC |
| [BLM18PG221SN1 ferrite bead](https://www.lcsc.com/search?q=BLM18PG221SN1) | 1 | 0.0149 | 0.01 | LCSC |
| [B560C Schottky diode](https://www.lcsc.com/search?q=B560C) | 2 | 0.1947 | 0.39 | LCSC |
| [SMAJ22CA TVS](https://www.lcsc.com/search?q=SMAJ22CA) | 1 | 0.1426 | 0.14 | LCSC |
| [PESD5V0S1BA ESD diode](https://www.lcsc.com/search?q=PESD5V0S1BA) | 4 | 0.0664 | 0.27 | LCSC |
| [TPD1E10B06DPYR ESD diode](https://www.lcsc.com/search?q=TPD1E10B06DPYR) | 2 | 0.0530 | 0.11 | LCSC |
| [BZT52C12 Zener](https://www.lcsc.com/search?q=BZT52C12) | 1 | 0.0207 | 0.02 | LCSC |
| [Green LED 0603](https://www.lcsc.com/search?q=LED+0603+green) | 1 | 0.0140 | 0.01 | LCSC |
| [Crystals HC49-SMD](https://www.lcsc.com/search?q=HC-49SMD+crystal) | 2 | 0.0960 | 0.19 | LCSC |
| [3mOhm 2512 shunt resistor](https://www.lcsc.com/search?q=WSK2512+3mR) | 1 | 0.0524 | 0.05 | LCSC |
| [Resistors 0603 (1%)](https://www.lcsc.com/search?q=0603+1%25+resistor) | 106 | 0.0017 | 0.18 | LCSC |
| [1uF capacitors 0603](https://www.lcsc.com/search?q=1uF+0603+capacitor) | 23 | 0.0088 | 0.20 | LCSC |
| [100nF capacitors 0603](https://www.lcsc.com/search?q=100nF+0603+capacitor) | 20 | 0.0052 | 0.10 | LCSC |
| [10uF capacitors 1210](https://www.lcsc.com/search?q=10uF+1210+capacitor) | 12 | 0.2754 | 3.30 | LCSC |
| [220nF capacitors 0603](https://www.lcsc.com/search?q=220nF+0603+capacitor) | 8 | 0.0052 | 0.04 | LCSC |
| [10uF capacitors 0805](https://www.lcsc.com/search?q=10uF+0805+capacitor) | 7 | 0.0222 | 0.16 | LCSC |
| [1uF capacitors 0805](https://www.lcsc.com/search?q=1uF+0805+capacitor) | 7 | 0.0209 | 0.15 | LCSC |
| [4.7uF capacitors 0805](https://www.lcsc.com/search?q=4.7uF+0805+capacitor) | 6 | 0.0347 | 0.21 | LCSC |
| [1.5uF capacitors 0805](https://www.lcsc.com/search?q=1.5uF+0805+capacitor) | 6 | 0.0347 | 0.21 | LCSC |
| [100uF capacitors electrolytic](https://www.lcsc.com/search?q=100uF+electrolytic+capacitor) | 5 | 0.0368 | 0.18 | LCSC |
| [1nF capacitors 0603](https://www.lcsc.com/search?q=1nF+0603+capacitor) | 5 | 0.0054 | 0.03 | LCSC |
| [5.6nF capacitors 0603](https://www.lcsc.com/search?q=5.6nF+0603+capacitor) | 4 | 0.0054 | 0.02 | LCSC |
| [2.2uF capacitors 1206](https://www.lcsc.com/search?q=2.2uF+1206+capacitor) | 4 | 0.0549 | 0.22 | LCSC |
| [47uF capacitors 1210](https://www.lcsc.com/search?q=47uF+1210+capacitor) | 4 | 0.7144 | 2.86 | LCSC |
| [680nF capacitors 1206](https://www.lcsc.com/search?q=680nF+1206+capacitor) | 4 | 0.0549 | 0.22 | LCSC |
| [2.2uF capacitors 0805](https://www.lcsc.com/search?q=2.2uF+0805+capacitor) | 3 | 0.0347 | 0.10 | LCSC |
| [22pF capacitors 0603](https://www.lcsc.com/search?q=22pF+0603+capacitor) | 2 | 0.0054 | 0.01 | LCSC |
| [39pF capacitors 0603](https://www.lcsc.com/search?q=39pF+0603+capacitor) | 2 | 0.0054 | 0.01 | LCSC |
| [27pF capacitors 0603](https://www.lcsc.com/search?q=27pF+0603+capacitor) | 2 | 0.0054 | 0.01 | LCSC |
| [1uF capacitors 1206](https://www.lcsc.com/search?q=1uF+1206+capacitor) | 2 | 0.0549 | 0.11 | LCSC |
| [47nF capacitors 0603](https://www.lcsc.com/search?q=47nF+0603+capacitor) | 2 | 0.0054 | 0.01 | LCSC |
| [10nF capacitors 0603](https://www.lcsc.com/search?q=10nF+0603+capacitor) | 2 | 0.0054 | 0.01 | LCSC |
| [22uF capacitors 0805](https://www.lcsc.com/search?q=22uF+0805+capacitor) | 1 | 0.0900 | 0.09 | LCSC |
| [15nF capacitors 0603](https://www.lcsc.com/search?q=15nF+0603+capacitor) | 1 | 0.0054 | 0.01 | LCSC |
| [56nF capacitors 0603](https://www.lcsc.com/search?q=56nF+0603+capacitor) | 1 | 0.0054 | 0.01 | LCSC |
| [6.8nF capacitors 0603](https://www.lcsc.com/search?q=6.8nF+0603+capacitor) | 1 | 0.0054 | 0.01 | LCSC |
| [3.3nF capacitors 0603](https://www.lcsc.com/search?q=3.3nF+0603+capacitor) | 1 | 0.0054 | 0.01 | LCSC |
| [47uF capacitors 1206](https://www.lcsc.com/search?q=47uF+1206+capacitor) | 1 | 0.7144 | 0.71 | LCSC |
| [Dayton Audio ND65-4 2.5in full-range](https://www.daytonaudio.com/product/63/nd65-4-2-1-2-aluminum-cone-full-range-driver-4-ohm) | 2 | 23.9800 | 47.96 | Parts Express |
| [Dayton Audio ND105-4 4in woofer](https://daytonaudio.com/product/55/nd105-4-4-aluminum-cone-midbass-driver-4-ohm) | 1 | 32.9800 | 32.98 | Parts Express |
| [Dayton Audio ND105-PR passive radiator](https://www.daytonaudio.com/product/1554/nd105-pr-4-aluminum-cone-passive-radiator) | 2 | 14.9900 | 29.98 | Parts Express |
| [Tenergy 4S1P 14.4V 3350mAh Li-ion pack (LG F1L)](https://power.tenergy.com/tenergy-li-ion-batterypacks-31021-05) | 1 | 65.99 | 65.99 | Tenergy |
| [PCB 4-layer 210x125mm (est. board charge)](https://jlcpcb.com/) | 5 | 1.8533 | 9.27 | JLCPCB |
| [PCB assembly (Standard PCBA, 1 side)](https://jlcpcb.com/) | 1 | 38.54 | 38.54 | JLCPCB |
| [Extended part loading fee (est. 40 part types)](https://jlcpcb.com/help/article/pcb-assembly-price) | 40 | 1.53 | 61.20 | JLCPCB |
| **Total** | | | **348.96** | |
# ai use-
i used ai only for debuging the firmware and learning about arduino
# Schematic
<img width="1155" height="840" alt="741640182-4a913264-68cd-4af7-93db-6458fcd28748" src="https://github.com/user-attachments/assets/28019774-1d32-4f3e-806d-3229781214f8" />

# PCB
<img width="1180" height="767" alt="745254756-d70ac446-78a8-4013-9cf5-8520e9a04551" src="https://github.com/user-attachments/assets/9f0780f3-7dfa-4991-8f0b-cdeb5ad90646" />
# 3D View
<img width="1267" height="742" alt="image" src="https://github.com/user-attachments/assets/20c5e5bd-af77-4c97-ba02-f49ffe43c8e0" />

# cad case
<img width="865" height="562" alt="image" src="https://github.com/user-attachments/assets/7dca8fd7-4c68-45a0-9901-f58d365066a6" />
