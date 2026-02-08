#include QMK_KEYBOARD_H

// Keymap pour split 6x6 avec DPAD intégré (68 touches total)
// Ordre généré: k0A-k4F (30), k6A-k9F (24), kAA-kAF (6), k5A/k5B/k5C/k5F (4), kBA/kBB/kBC/kBE (4)
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_5x6(
        // k0A-k4F: Côté gauche lignes 0-4 (30 touches)
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,
        KC_NUBS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,  // CTRL remplacé par < > (ISO européen)
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,
        KC_LCTL, KC_LGUI, KC_NO,   KC_NO,   KC_LALT, KC_SPC,  // CTRL WIN --- --- ALT SPC
        // k6A-k9F: Côté droit lignes 6-9 (24 touches)
        KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
        KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
        // kAA-kAF: Côté droit ligne 10 (6 touches)
        KC_SPC,  KC_RALT, KC_NO,   KC_NO,   KC_RGUI, KC_RCTL,  // SPC ALTDROIT --- --- WIN CTRL
        // k5F, k5B, k5D, k5E: DPAD gauche ligne 5 (col5=HOME, col1=PGUP, col3=PGDN, col4=END)
        KC_HOME, KC_PGUP, KC_PGDN, KC_END,
        // kBB, kBA, kBC, kBD: DPAD droit ligne 11 (col1=LEFT, col0=RIGHT, col2=DOWN, col3=UP)
        KC_LEFT, KC_RIGHT, KC_DOWN, KC_UP
    )
};
