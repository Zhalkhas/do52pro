#include QMK_KEYBOARD_H

// Keymap pour split 6x6 avec DPAD intégré (68 touches total)
// Ordre généré: k0A-k4F (30), k6A-k9F (24), kAA-kAF (6), k5A/k5B/k5C/k5F (4), kBA/kBB/kBC/kBE (4)
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_5x6(
        // k0A-k4F: Côté gauche lignes 0-4 (30 touches)
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,
        KC_CAPS, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,
        KC_LCTL, KC_LGUI, KC_NO,   KC_NO,   KC_LALT, KC_SPC,  // CTRL WIN --- --- ALT SPC
        // k6A-k9F: Côté droit lignes 6-9 (24 touches)
        KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
        KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
        // kAA-kAF: Côté droit ligne 10 (6 touches)
        LT(1, KC_SPC), KC_RALT, KC_NO, KC_NO, KC_RGUI, KC_RCTL,  // SPC(tap)/FN(hold) ALTDROIT --- --- WIN CTRL
        // DPAD gauche ligne 5: LEFT, UP, DOWN, RIGHT, CLICK
        KC_LEFT, KC_UP, KC_DOWN, KC_RGHT, KC_NO,
        // DPAD droit ligne 11 (souris): LEFT, RIGHT, DOWN, UP, CLICK
        MS_LEFT, MS_RGHT, MS_DOWN, MS_UP, MS_BTN1
    ),
    // Couche 1 (maintenir Espace droit): flèches IJKL, nav, F1-F12, médias, symboles, Entrée
    [1] = LAYOUT_5x6(
        // Côté gauche lignes 0-4
        KC_TRNS, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,
        KC_TRNS, KC_MPRV, KC_MPLY, KC_MNXT, KC_VOLD, KC_VOLU,
        KC_TRNS, KC_F11,  KC_F12,  KC_MUTE, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_LBRC, KC_RBRC, KC_MINS, KC_EQL,  KC_GRV,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        // Côté droit lignes 6-9
        KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_DEL,
        KC_HOME, KC_PGUP, KC_UP,   KC_PGDN, KC_END,  KC_TRNS,
        KC_TRNS, KC_LEFT, KC_DOWN, KC_RGHT, KC_TRNS, KC_ENT,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        // Côté droit ligne 10
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        // DPAD gauche, DPAD droit: inchangés
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
    )
};
