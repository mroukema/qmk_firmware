# Skyline

A split keyboard with 46 low profile Choc keys and a strong column stagger: 6 columns of 3 keys on each half, 2 keys below them and 3 thumb keys.

* Keyboard Maintainer: [mroukema](https://github.com/mroukema)
* Hardware Supported: Skyline PCB v0.9 with an Elite-C (ATmega32U4) on each half, connected over I2C
* Hardware Availability: [Ergogen source, PCBs and plates](https://github.com/mroukema/skyline_keyboard)

Make example for this keyboard (after setting up your build environment):

    qmk compile -kb skyline -km default

Flashing example for this keyboard:

    qmk flash -kb skyline -km default

Flash both halves, each with its own USB cable. See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Left and right

Each half stores in its EEPROM which side it is, so either one can have the USB cable. Normal flashing keeps this. To set it, such as on a new controller, flash each half once with its own command:

    qmk flash -kb skyline -km default -bl dfu-split-left
    qmk flash -kb skyline -km default -bl dfu-split-right

## Bootloader

Enter the bootloader in 2 ways:

* **Reset switch**: press the switch next to the controller
* **Bootmagic reset**: hold the key next to the outer one in the top row (Q or P in the default keymap) while plugging in that half. This also clears its settings in the EEPROM

## Firmware size

The Elite-C has 28 KB for firmware and 2.5 KB of RAM. Link time optimization is on. The light (one WS2812 on each half) takes about 2 KB, and mouse keys about 1.5 KB.
