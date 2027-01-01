# Explorer Pi

![Explorer Pi](https://i.imgur.com/fRFAessh.jpg)

RP2040 firmware for the [RxCT Explorer Keyboard](https://github.com/DreaM117er/Explorer-Keyboard-RxCT) by [@DreaM117er](https://github.com/DreaM117er), a semi modular, adjustable split keyboard with keywells. [More photos](https://imgur.com/a/PCJynVG)

* Keyboard Maintainer: [mroukema](https://github.com/mroukema)
* Hardware Supported: an Elite-Pi or another controller with the RP2040 Community Edition pinout on each half, connected over serial
* Hardware Availability: [Elite-Pi at keeb.io](https://keeb.io/products/elite-pi-usb-c-pro-micro-replacement-rp2040)

| Keyboard | Keys | Thumb keys on each half |
| --- | --- | --- |
| `explorer_pi/3x6_4` | 44 | 4 |
| `explorer_pi/3x6_6` | 48 | 6 |

The columns of the two are wired in opposite order, so use the right one.

Make example for this keyboard (after setting up your build environment):

    qmk compile -kb explorer_pi/3x6_6 -km default

Flashing example for this keyboard:

    qmk flash -kb explorer_pi/3x6_6 -km default

Flash both halves, each with its own USB cable. See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Left and right

Each half stores which side it is, so either one can have the USB cable. Clearing the settings also clears this, and so does the first start after an update from the 2023 firmware. To set it, flash each half with its own command:

    qmk flash -kb explorer_pi/3x6_6 -km default -bl uf2-split-left
    qmk flash -kb explorer_pi/3x6_6 -km default -bl uf2-split-right

## Bootloader

Enter the bootloader in 2 ways:

* **Bootmagic reset**: hold the outer key of the top row (Tab or = in the default keymap) while plugging in that half. This also clears its settings, including which side it is
* **Boot button**: hold it on the controller while plugging in that half
