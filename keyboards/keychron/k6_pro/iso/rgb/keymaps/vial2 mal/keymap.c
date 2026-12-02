/* Copyright 2021 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

//k6pro


#include QMK_KEYBOARD_H //orig
//añadido
//#include "keymap_user.h"
#ifdef RGB_MATRIX_ENABLE
#    include "rgb_matrix_user.h"
#endif
//

#include "test_console.c" //prueba de consola


// clang-format off
//enum layers{
//  MAC_BASE,
//  WIN_BASE,  migrado a keymap_user.h
//  MAC_FN1,
//  WIN_FN1,
//  FN2
//};

//añadido desde aqui

#include "keymap_user.h"
#ifdef RGB_MATRIX_ENABLE
#    include "rgb_matrix_user.h"
#endif


typedef union {
  uint32_t raw;
  struct {
    bool caps_lock_light_tab :1;
    bool caps_lock_light_alphas :1;
    bool fn_layer_transparent_keys_off :1;
    bool fn_layer_color_enable :1;
  };
} user_config_t;

user_config_t user_config;

enum custom_keycodes {
    KC_LIGHT_TAB_TOGGLE, // = QK_KB_2, //eliminado QK_KB_2  PORQUE// TECH DEBT: Starts at QK_KB_2 to maintain ordering with VIA definitions. See #19884. Revert to QK_KB_0 when VIA catches up with QMK.
    KC_LIGHT_ALPHAS_TOGGLE,
    KC_FN_LAYER_TRANSPARENT_KEYS_TOGGLE,
    KC_FN_LAYER_COLOR_TOGGLE
};

#define KC_LTTOG KC_LIGHT_TAB_TOGGLE
#define KC_LATOG KC_LIGHT_ALPHAS_TOGGLE
#define KC_TKTOG KC_FN_LAYER_TRANSPARENT_KEYS_TOGGLE
#define KC_FCTOG KC_FN_LAYER_COLOR_TOGGLE
#define KC_TASK LGUI(KC_TAB)
#define KC_FLXP LGUI(KC_E)

//hasta aqui


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
[MAC_BASE] = LAYOUT_iso_69(
     KC_ESC,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC, KC_DELETE,
     KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS, KC_HOME,
     KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,  KC_PGUP,
     KC_LSFT,  KC_NUBS,  KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,  KC_RSFT,  KC_UP,    KC_PGDN,
     KC_LCTL,  KC_LOPTN, KC_LCMMD,                               KC_SPC,                       KC_RCMMD,MO(MAC_FN1),MO(FN2), KC_LEFT,  KC_DOWN, KC_RGHT),

[WIN_BASE] = LAYOUT_iso_69(
     KC_ESC,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC, KC_DELETE,
     KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS, KC_HOME,
     KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,  KC_PGUP,
     KC_LSFT,  KC_NUBS,  KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,  KC_RSFT,  KC_UP,    KC_PGDN,
     KC_LCTL,  KC_LGUI,  KC_LALT,                                KC_SPC,                       KC_RALT, MO(WIN_FN1),MO(FN2), KC_LEFT,  KC_DOWN, KC_RGHT),

[MAC_FN1] = LAYOUT_iso_69(
     KC_GRV,   KC_BRID,  KC_BRIU,  KC_MCTL,  KC_LNPD,  RGB_VAD,  RGB_VAI,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  KC_TRNS,  RGB_TOG,
     KC_TRNS,  BT_HST1,  BT_HST2,  BT_HST3,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     RGB_TOG,  RGB_MOD,  RGB_VAI,  RGB_HUI,  RGB_SAI,  RGB_SPI,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  RGB_RMOD, RGB_VAD,  RGB_HUD,  RGB_SAD,  RGB_SPD,  NK_TOGG,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                      KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[WIN_FN1] = LAYOUT_iso_69(
     KC_GRV,   KC_BRID,  KC_BRIU,  KC_TASK,  KC_FILE,  RGB_VAD,  RGB_VAI,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  KC_TRNS,  RGB_TOG,
     KC_TRNS,  BT_HST1,  BT_HST2,  BT_HST3,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     RGB_TOG,  RGB_MOD,  RGB_VAI,  RGB_HUI,  RGB_SAI,  RGB_SPI,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  KC_TRNS,  RGB_RMOD, RGB_VAD,  RGB_HUD,  RGB_SAD,  RGB_SPD,  NK_TOGG,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                      KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[FN2] = LAYOUT_iso_69(
     KC_TILD,  KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  BAT_LVL,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                      KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),
};

//codigo de k2pro

void matrix_init_user(void) {
#ifdef RGB_MATRIX_ENABLE
    rgb_matrix_init_user();
#endif
}

void keyboard_post_init_user(void) {
    user_config.raw = eeconfig_read_user();
}

void eeconfig_init_user(void) {
    user_config.raw = 0;
    user_config.caps_lock_light_tab = true;
    user_config.caps_lock_light_alphas = true;
    user_config.fn_layer_transparent_keys_off = false;
    user_config.fn_layer_color_enable = true;
    eeconfig_update_user(user_config.raw);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_LIGHT_TAB_TOGGLE:
            if (record->event.pressed) {
                user_config.caps_lock_light_tab ^= 1; // bitwise xor to toggle status bit
                eeconfig_update_user(user_config.raw);
            }
            return false;  // Skip all further processing of this key
        case KC_LIGHT_ALPHAS_TOGGLE:
            if (record->event.pressed) {
                user_config.caps_lock_light_alphas ^= 1;
                eeconfig_update_user(user_config.raw);
            }
            return false;  // Skip all further processing of this key
        case KC_FN_LAYER_TRANSPARENT_KEYS_TOGGLE:
            if (record->event.pressed) {
                user_config.fn_layer_transparent_keys_off ^= 1;
                eeconfig_update_user(user_config.raw);
            }
            return false;  // Skip all further processing of this key
        case KC_FN_LAYER_COLOR_TOGGLE:
            if (record->event.pressed) {
                user_config.fn_layer_color_enable ^= 1;
                eeconfig_update_user(user_config.raw);
            }
            return false;  // Skip all further processing of this key
        default:
            return true;  // Process all other keycodes normally
    }
}

bool get_caps_lock_light_tab(void) {
    return user_config.caps_lock_light_tab;
}

bool get_caps_lock_light_alphas(void) {
    return user_config.caps_lock_light_alphas;
}

bool get_fn_layer_transparent_keys_off(void) {
    return user_config.fn_layer_transparent_keys_off;
}

bool get_fn_layer_color_enable(void) {
    return user_config.fn_layer_color_enable;
}
//hasta aqui codigo de k2pro











//editado por mi, IA// Define los colores

//ultima parte del codigo que funcionaba
//eliminado para poner el codigo de k2pro


//#define MAC_BASE_COLOR RGB_BLUE
//#define WIN_BASE_COLOR RGB_GREEN
//#define MAC_FN1_COLOR RGB_YELLOW
//#define WIN_FN1_COLOR RGB_PINK
//#define FN2_COLOR RGB_MAGENTA

//#define CAPS_LOCK_COLOR RGB_RED

//void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//    uint8_t current_layer = get_highest_layer(layer_state);
//    switch (current_layer) {
//        case MAC_BASE:
//            for (uint8_t i = led_min; i < led_max; i++) {
//                rgb_matrix_set_color(i, MAC_BASE_COLOR);
//            }
//            break;
//        case WIN_BASE:
//            for (uint8_t i = led_min; i < led_max; i++) {
//                rgb_matrix_set_color(i, WIN_BASE_COLOR);
//            }
//            break;
//        case MAC_FN1:
//            for (uint8_t i = led_min; i < led_max; i++) {
//                rgb_matrix_set_color(i, MAC_FN1_COLOR);
//            }
//            break;
//        case WIN_FN1:
//            for (uint8_t i = led_min; i < led_max; i++) {
//                rgb_matrix_set_color(i, WIN_FN1_COLOR);
//            }
//            break;
//        case FN2:
//            for (uint8_t i = led_min; i < led_max; i++) {
//                rgb_matrix_set_color(i, FN2_COLOR);
//            }
//            break;
//        default:
//            for (uint8_t i = led_min; i < led_max; i++) {
//                rgb_matrix_set_color(i, RGB_OFF);
//            }
//            break;
//    }

    // Cambiar el color de las luces del teclado cuando Caps Lock está activado
//    if (host_keyboard_led_state().caps_lock) {
//        for (uint8_t i = led_min; i < led_max; i++) {
//            rgb_matrix_set_color(i, CAPS_LOCK_COLOR);
//        }
//    }
//}

// hasta aqui
//ultima parte del codigo que funcionaba
//eliminado para poner el codigo de k2pro






//fin


//editado por mi

// // Variables para almacenar el estado de la iluminación RGB
// static bool is_rgblight_enabled = false;
// static uint16_t rgblight_hue = 0;
// static uint8_t rgblight_sat = 0;
// static uint8_t rgblight_val = 0;

// void caps_lock_led_on(void) {
//     // Almacenar el estado actual de la iluminación RGB
//     is_rgblight_enabled = rgblight_is_enabled();
//     rgblight_hue = rgblight_get_hue();
//     rgblight_sat = rgblight_get_sat();
//     rgblight_val = rgblight_get_val();

//     // Establecer la iluminación RGB a rojo
//     rgblight_enable_noeeprom();
//     rgblight_sethsv_noeeprom(0, 255, 255);
// }

// void caps_lock_led_off(void) {
//     // Restaurar la iluminación RGB al estado almacenado
//     if (is_rgblight_enabled) {
//         rgblight_enable_noeeprom();
//         rgblight_sethsv_noeeprom(rgblight_hue, rgblight_sat, rgblight_val);
//     } else {
//         rgblight_disable_noeeprom();
//     }
// }

// void led_set_user(uint8_t usb_led) {
//     if (IS_LED_ON(usb_led, USB_LED_CAPS_LOCK)) {
//         caps_lock_led_on();
//     } else {
//         caps_lock_led_off();
//     }
// }

//editado por mi
/* bool led_update_user(led_t led_state) {
    if (led_state.caps_lock) {
        rgblight_enable_noeeprom(); // Habilitar la iluminación RGB
        rgblight_sethsv_noeeprom(0, 255, 255); // Establecer el color a rojo
    } else {
        rgblight_disable_noeeprom(); // Deshabilitar la iluminación RGB
    }
    return true; // Devolver `true` para permitir que el código de QMK maneje el estado de las luces LED
} */
//fin





//fin




//editado por mi
// void keyboard_post_init_user(void) {
//     // Establecer la iluminación RGB a azul sólido
//     rgblight_enable_noeeprom(); // Habilitar la iluminación RGB
//     rgblight_sethsv_noeeprom(240, 255, 255); // Establecer el color a azul
//     rgblight_mode_noeeprom(RGBLIGHT_MODE_STATIC_LIGHT); // Establecer el modo a luz estática
// }

//end

