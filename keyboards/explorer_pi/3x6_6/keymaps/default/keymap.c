// Copyright 2023-2027 @mroukema
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

// For testing the switches: every key types something else. The real keymap is in mroukema/qmk_userspace.
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // clang-format off
    [0] = LAYOUT(
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,            KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_EQL,
        KC_ESC,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,            KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_MINS,
        KC_LCTL, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,            KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_BSLS,
                                   KC_1,    KC_2,    KC_3, KC_4,      KC_ENT,  KC_SPC,  KC_DEL,  KC_BSPC,
                 KC_7,    KC_8,            KC_9,    KC_0
    )
    // clang-format on
};
