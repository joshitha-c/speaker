# Bluetooth Speaker
this a portable 2.1 channel Bluetooth speaker designed to provide high quality audio with multiple input options and offline music playback. It combines Bluetooth audio, USB audio, AUX input, and microSD playback into a single speaker system. The project uses a custom designed PCB with audio processing, amplification, battery management, and user controls integrated into one board.

This project uses an ESP32-WROOM-32E controller, an ADAU1701 DSP, TPA3116D2 Class-D amplifiers, and a rechargeable 4S lithium-ion battery system. It also includes a display, rotary encoder, physical buttons, and a custom designed speaker enclosure.

## Features

- ESP32 based Bluetooth audio playback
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

# SonicForge – Bill of Materials

**Total Estimated Cost:** To be calculated after final component selection and verification.

| Name | Purpose | Quantity | Total Cost (USD) | Link | Distributor |
|---|---|---:|---:|---|---|
| ESP32-WROOM-32E | Main microcontroller and Bluetooth audio | 1 | TBD | [Link](https://www.espressif.com/) | Espressif |
| ADAU1701 | Audio processing and crossover DSP | 1 | TBD | [Link](https://www.analog.com/en/products/adau1701.html) | Analog Devices |
| TPA3116D2 | Class-D audio amplifier | 2 | TBD | [Link](https://www.ti.com/product/TPA3116D2) | Texas Instruments |
| PCM2902C | USB audio codec | 1 | TBD | [Link](https://www.ti.com/product/PCM2902C) | Texas Instruments |
| microSD socket | Stores music files for offline playback | 1 | TBD | [Link](https://www.lcsc.com/) | LCSC |
| 3.5mm AUX jack | Wired audio input | 1 | TBD | [Link](https://www.lcsc.com/) | LCSC |
| USB-C connector | USB audio and charging connections | As required | TBD | [Link](https://www.lcsc.com/) | LCSC |
| STUSB4500 | USB-C PD sink controller | 1 | TBD | [Link](https://www.st.com/) | STMicroelectronics |
| BQ24610 | Battery charging controller candidate | 1 | TBD | [Link](https://www.ti.com/) | Texas Instruments |
| BQ34Z100-G1 | Battery fuel gauge | 1 | TBD | [Link](https://www.ti.com/) | Texas Instruments |
| 4S BMS | Battery cell protection and balancing | 1 | TBD | [Link](https://www.lcsc.com/) | LCSC |
| Display module | Shows playback and battery information | 1 | TBD | [Link](https://www.lcsc.com/) | LCSC |
| Rotary encoder | Volume control and menu navigation | 1 | TBD | [Link](https://www.lcsc.com/) | LCSC |
| Push buttons | Playback and source controls | As required | TBD | [Link](https://www.lcsc.com/) | LCSC |
| Buck regulators | Generate required power supply rails | As required | TBD | [Link](https://www.ti.com/) | Texas Instruments |
| Inductors | Used in switching power supplies and filters | As required | TBD | [Link](https://www.lcsc.com/) | LCSC |
| Capacitors | Power filtering and decoupling | As required | TBD | [Link](https://www.lcsc.com/) | LCSC |
| Resistors | Feedback, pull-ups, voltage dividers and general use | As required | TBD | [Link](https://www.lcsc.com/) | LCSC |
| Speaker drivers | Left, right and subwoofer audio output | 3 | TBD | To be selected | TBD |
| Battery pack | Rechargeable 4S lithium-ion power source | 1 | TBD | To be selected | TBD |
| PCB | Main integrated electronics board | As required | TBD | [Link](https://jlcpcb.com/) | JLCPCB |
| PCB assembly | Component assembly and soldering | As required | TBD | [Link](https://jlcpcb.com/) | JLCPCB |

---

# Schematic

# PCB

# 3D View

# Final Assembly

Add images of the completed SonicForge speaker showing the assembled enclosure, speaker drivers, controls, and final product design.
