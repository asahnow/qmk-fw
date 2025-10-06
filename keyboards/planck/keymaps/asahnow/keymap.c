#include QMK_KEYBOARD_H

#include "keycodes.h"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_planck_grid( /* Base */
    KC_Q   , KC_W   , KC_F   , KC_P   , KC_B   , XXXXXXX, XXXXXXX, KC_J   , KC_L   , KC_U   , KC_Y   , KC_QUOT,
    GUI_A  , ALT_R  , SHFT_S , CTRL_T , KC_G   , XXXXXXX, XXXXXXX, KC_M   , CTRL_N , SHFT_E , ALT_I  , GUI_O  ,
    Z_MS   , ALGR_X , KC_C   , KC_D   , KC_V   , XXXXXXX, XXXXXXX, KC_K   , KC_H   , KC_COMM, ALGR_DT, KC_SLSH,
    XXXXXXX, XXXXXXX, XXXXXXX, MO(3)  , TT(2)  , XXXXXXX, XXXXXXX, SPC_1  , _______, XXXXXXX, XXXXXXX, XXXXXXX
  ),
  [1] = LAYOUT_planck_grid( /* Nav */
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    KC_LEFT, KC_UP  , KC_DOWN, KC_RGHT, _______, _______, _______, _______, KC_LEFT, KC_DOWN, KC_UP  , KC_RGHT,
    KC_END , KC_PGUP, KC_PGDN, KC_HOME, _______, _______, _______, _______, KC_HOME, KC_PGDN, KC_PGUP, KC_END ,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
  ),
  [2] = LAYOUT_planck_grid( /* Num */
    KC_PMNS, KC_P7  , KC_P8  , KC_P9  , KC_PPLS, _______, _______, KC_PSLS, KC_P7  , KC_P8  , KC_P9  , KC_BSPC,
    KC_P0  , KC_P4  , KC_P5  , KC_P6  , KC_PENT, _______, _______, KC_PAST, KC_P4  , KC_P5  , KC_P6  , KC_PPLS,
    KC_PSLS, KC_P1  , KC_P2  , KC_P3  , KC_PEQL, _______, _______, KC_PMNS, KC_P1  , KC_P2  , KC_P3  , KC_PENT,
    _______, _______, _______, KC_PDOT, _______, _______, _______, _______, KC_P0  , KC_PDOT, _______, _______
  ),
  // Combo: !&;:-
  [3] = LAYOUT_planck_grid( /* Sym */
    _______, KC_LABK, KC_RABK, KC_BSLS, _______, _______, _______, KC_PIPE, KC_UNDS, KC_LBRC, KC_RBRC, _______,
    KC_EXLM, KC_MINS, KC_PLUS, KC_EQL , KC_HASH, _______, _______, KC_AMPR, KC_COLN, KC_LPRN, KC_RPRN, KC_SCLN,
    KC_GRV , KC_ASTR, KC_TILD, KC_SLSH, KC_AT  , _______, _______, KC_PERC, KC_CIRC, KC_LCBR, KC_RCBR, KC_DLR ,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
  ),
  [4] = LAYOUT_planck_grid( /* Mouse */
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
    _______, KC_BTN2, KC_BTN3, KC_BTN1, _______, _______, _______, _______, KC_MS_L, KC_MS_D, KC_MS_U, KC_MS_R,
    _______, _______, _______, _______, _______, _______, _______, _______, KC_WH_L, KC_WH_D, KC_WH_U, KC_WH_R,
    _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______
  )
};
