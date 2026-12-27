#include QMK_KEYBOARD_H

enum layers {
    BASE,
    NAV,
    NUM,
    FN,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [BASE] = LAYOUT(
        KC_LCTL, KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_RCTL,
        KC_LGUI, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                         KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_RGUI,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                         KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
        KC_ESC,  KC_LALT, KC_NO,   KC_NO,   KC_NO,   KC_BSPC,                      KC_EQL,  KC_NO,   KC_MINS, KC_QUOT, KC_NO,   KC_ENT,
                                      LT(NAV, KC_ESC), LT(NUM, KC_TAB), LT(FN, KC_SPC), KC_ENT
    ),

    [NAV] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                       KC_PGUP, LGUI(KC_LEFT), KC_UP, LGUI(KC_RGHT), _______, _______,
        _______, _______, _______, _______, _______, _______,                       KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,
        _______, _______, _______, _______, _______, _______,                       _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                       _______, _______, _______, _______, _______, _______,
                                               _______, _______, _______, _______
    ),

    [NUM] = LAYOUT(
        _______, _______, KC_AT,   KC_LCBR, KC_RCBR, KC_AMPR,                      KC_SLSH, KC_7,    KC_8,    KC_9,    _______, _______,
        _______, _______, KC_DLR,  KC_LPRN, KC_RPRN, KC_TILD,                      KC_PIPE, KC_4,    KC_5,    KC_6,    KC_DOT,  _______,
        _______, KC_LSFT, KC_CIRC, KC_LBRC, KC_RBRC, KC_GRV,                       KC_BSLS, KC_1,    KC_2,    KC_3,    KC_0,    _______,
        _______, _______, _______, _______, _______, _______,                       _______, KC_0,    KC_DOT,  KC_EQL,  _______, _______,
                                               _______, _______, _______, _______
    ),

    [FN] = LAYOUT(
        _______, _______, KC_F9,   KC_F10,  KC_F11,  KC_F12,                       _______, KC_VOLD, _______, KC_VOLU, _______, _______,
        _______, _______, KC_F5,   KC_F6,   KC_F7,   KC_F8,                        _______, KC_MRWD, KC_MPLY, KC_MFFD, _______, _______,
        _______, _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,                        _______, _______, _______, _______, _______, _______,
        _______, BLE_MENU, _______, _______, _______, _______,                     _______, _______, _______, _______, _______, QK_BOOT,
                                               _______, _______, _______, _______
    ),
};
