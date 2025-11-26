// AxelsFirst's Altair keymap

#include QMK_KEYBOARD_H

enum custom_keycodes {
    QMK_LOCK = SAFE_RANGE,
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
    case QMK_LOCK:
        if (record->event.pressed) {
            // when keycode QMK_LOCK is pressed
            register_code(KC_LCTL);
            register_code(KC_LALT);
            register_code(KC_DEL);
        } else {
            // when keycode QMK_LOCK is released
            unregister_code(KC_LCTL);
            unregister_code(KC_LALT);
            unregister_code(KC_DEL);
        }
        break;
    }
    return true;
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
        // LEFT HALF                                                      // RIGHT HALF
    [0] = LAYOUT(
        KC_CAPS, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_MINS,    KC_EQL,  KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    QMK_LOCK,
        KC_ESC,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_LBRC,    KC_RBRC, KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    XXXXXXX,
        KC_TAB,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_LPRN,    KC_RPRN, KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_ENT,
        KC_LALT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_QUOT,    KC_GRV,  KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_BSLS,
                                   KC_LGUI, KC_LCTL, KC_SPC,  KC_LSFT,    KC_BSPC, MO(1),   KC_RALT, KC_DEL
    ),


        // LEFT HALF                                                                // RIGHT HALF
    [1] = LAYOUT(
        _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,             KC_F6,      KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  _______,
        _______, _______, KC_PSCR, KC_PGUP, _______, KC_KB_VOLUME_UP,   _______,    _______, _______, _______, KC_UP,   _______, _______, _______,
        _______, _______, KC_HOME, KC_PGDN, KC_END,  KC_KB_VOLUME_DOWN, _______,    _______, _______, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,
        QK_BOOT, _______, _______, _______, _______, KC_KB_MUTE,        _______,    _______, _______, _______, _______, _______, _______, QK_BOOT,
                                   _______, _______, _______,           _______,    _______, _______, _______, _______
    )

};
