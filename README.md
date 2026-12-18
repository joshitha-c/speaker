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



# Schematic
<img width="1155" height="840" alt="741640182-4a913264-68cd-4af7-93db-6458fcd28748" src="https://github.com/user-attachments/assets/28019774-1d32-4f3e-806d-3229781214f8" />

# PCB
<img width="1180" height="767" alt="745254756-d70ac446-78a8-4013-9cf5-8520e9a04551" src="https://github.com/user-attachments/assets/9f0780f3-7dfa-4991-8f0b-cdeb5ad90646" />
# 3D View
<img width="1267" height="742" alt="image" src="https://github.com/user-attachments/assets/20c5e5bd-af77-4c97-ba02-f49ffe43c8e0" />

