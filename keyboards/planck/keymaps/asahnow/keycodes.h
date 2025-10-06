#pragma once

#include QMK_KEYBOARD_H

#define MT_SPC LT(_NAV, KC_SPC)

// Mods
#define GUI_A LGUI_T(KC_A)
#define ALT_R LALT_T(KC_R)
#define SHFT_S LSFT_T(KC_S)
#define CTRL_T LCTL_T(KC_T)
#define ALGR_X ALGR_T(KC_X)
#define CTRL_N RCTL_T(KC_N)
#define SHFT_E RSFT_T(KC_E)
#define ALT_I LALT_T(KC_I)
#define GUI_O RGUI_T(KC_O)
#define ALGR_DT ALGR_T(KC_DOT)

// Thumb keys
#define SPC_1 LT(1, KC_SPC)
#define Z_MS LT(4, KC_Z)
