## hrs spent: 1
# date: 9/12
### Journal0:
i set up the first schematic sheet for SonicForge in KiCad with the ESP32-WROOM-32E, the 3.3V decoupling caps, and manual reset and boot buttons so i don't need an auto-reset circuit. for programming i wired up a dedicated USB-C port with 5.1k CC resistors, a USBLC6-2SC6 ESD chip, and the CH340C running at 3.3V, keeping its VBUS separate from the main rails. i also labeled and reserved the GPIOs for I2C, I2S, SPI, and the rotary encoder ahead of time, and caught a swapped D+/D- pair at the ESD chip before moving on to the power block.

<img width="877" height="663" alt="image" src="https://github.com/user-attachments/assets/40a2ebc2-836d-4262-a3c7-61f8b106b6bd" />
<img width="1376" height="680" alt="image" src="https://github.com/user-attachments/assets/aee36d56-63a8-436f-b8c2-8e8a977c10ad" />
## hrs spent: 1.25
# date: 9/12
### Journal0:
i built the main power distribution sheet for SonicForge to step down the 4S lithium battery pack into separate rails for the amplifiers and digital logic. i started at the battery input with a fuse, power switch, and an IRF4905 P-channel MOSFET for reverse-polarity protection, then added two TPS54360 buck converters to generate the +5V and +3V3 rails while leaving VBAT_PROTECTED directly available for the amplifier stage. while reviewing the schematic i caught a couple of mistakes—the gate-to-source zener diode D3 was flipped the wrong way and a wire was shorting out the top feedback resistor on the 5V regulator—so i fixed those before moving on to the DSP block.

<img width="1453" height="687" alt="image" src="https://github.com/user-attachments/assets/181c3bba-8a36-4df9-8a5a-791b18858243" />
<img width="1453" height="347" alt="image" src="https://github.com/user-attachments/assets/085e49d5-5488-4d5b-a17b-ca0504a11b9d" />
