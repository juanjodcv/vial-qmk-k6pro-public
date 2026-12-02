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


//keychron k2pro


#include QMK_KEYBOARD_H
#include "sendstring_spanish.h"

// clang-format off
enum layers{
  MAC_BASE,
  WIN_BASE,
  LAYER2,
  LAYER3,
  LAYER4,
  LAYER5,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
//MAC_BASE Y WIN_BASE se cambian con el switch
[MAC_BASE] = LAYOUT_iso_69(
     KC_ESC,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,   KC_EQL,   KC_BSPC, KC_DELETE,
     KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,   KC_RBRC,  KC_0,    KC_HOME,
     KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,             KC_ENT,  KC_PGUP,
     KC_LSFT,  KC_NUBS,  KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,   KC_RSFT,  KC_UP,   KC_PGDN,
     KC_LCTL,  KC_LOPTN, KC_LCMMD,                               KC_SPC,                       KC_RCMMD,TT(2),     TT(3),     KC_LEFT,  KC_DOWN, KC_RGHT),

[WIN_BASE] = LAYOUT_iso_69(
     KC_ESC,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,   KC_EQL,   KC_BSPC, KC_DELETE,     
     KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,   KC_RBRC,  KC_1,    KC_HOME,
     KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,             KC_ENT,  KC_PGUP,
     KC_LSFT,  KC_NUBS,  KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,   KC_RSFT,  KC_UP,   KC_PGDN,
     KC_LGUI,  KC_LALT,  KC_LCTL,                                KC_SPC,                       KC_RALT, TT(2),     TT(3),     KC_LEFT,  KC_DOWN, KC_RGHT),

[LAYER2] = LAYOUT_iso_69(
     TG(2),    KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,    KC_F12,   TG(2),    TT(5),
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,   KC_TRNS,  KC_2,     KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,             TG(2),    KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_2,      KC_BTN1,  KC_MS_U,  KC_BTN2,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                TG(2),                        KC_TRNS,  TT(3),    TT(4),     KC_MS_L,  KC_MS_D,  KC_MS_R),

[LAYER3] = LAYOUT_iso_69(
     TG(3),    KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   TG(3),      TT(5),
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_4,       KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            TG(3),      KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_4,     KC_TRNS,    KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                TG(3),                        KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,    KC_TRNS),

[LAYER4] = LAYOUT_iso_69(
     TG(4),    KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   TG(4),      TT(5),
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_4,       KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            TG(4),      KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_4,     KC_TRNS,    KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                TG(4),                        KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,    KC_TRNS),

[LAYER5] = LAYOUT_iso_69(
     TG(5),    KC_BRID,  KC_BRIU,  KC_MCTL,  KC_LNPD,  RGB_VAD,  RGB_VAI,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  TG(5),    TG(5),
     KC_TRNS,  BT_HST1,  BT_HST2,  BT_HST3,  BAT_LVL,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_5,     KC_TRNS,
     RGB_TOG,  RGB_MOD,  RGB_VAI,  RGB_HUI,  RGB_SAI,  RGB_SPI,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            TG(5),    KC_TRNS,
     KC_TRNS,  KC_TRNS,  RGB_RMOD, RGB_VAD,  RGB_HUD,  RGB_SAD,  RGB_SPD,  NK_TOGG,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_5,     KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                TG(5),                        KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),
};

// bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     uint8_t current_layer = get_highest_layer(layer_state);

//     // Cambiar el color de las teclas de acuerdo con la capa actual
//     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//             uint8_t index = g_led_config.matrix_co[row][col];

//             if (index >= led_min && index <= led_max && index != NO_LED &&
//                 keymap_key_to_keycode(current_layer, (keypos_t){col, row}) > KC_TRNS) {
//                 // Cambiar el color de las teclas según la capa actual
//                 // no se define para las capas que cambia el dip switch porque siempre es el color por defecto, aunque se cambie default layer
//                 if (current_layer == LAYER2) {
//                     rgb_matrix_set_color(index, RGB_GREEN); // Capa 2
//                 } else if (current_layer == LAYER3) {
//                     rgb_matrix_set_color(index, RGB_YELLOW); // Capa 3
//                 } else if (current_layer == LAYER4) {
//                     rgb_matrix_set_color(index, RGB_MAGENTA); // Capa 4
//                 // } else if (current_layer == LAYER5) {
//                 //     rgb_matrix_set_color(index, RGB_WHITE); // Capa 5
//                 }
//             }
//         }
//     }    
//     // Encender todas las teclas en rojo si Caps Lock está activado
//     if (host_keyboard_led_state().caps_lock) {
//         for (uint8_t i = led_min; i <= led_max; i++) {
//             rgb_matrix_set_color(i, RGB_RED);
//         }
//     }

//     return true; // Retornar true para indicar que la función ha terminado correctamente
// }




















// // //codigo ok, pero no cambia al cambiar el dip switch
 void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
     uint8_t current_layer = get_highest_layer(layer_state);

     // Cambiar el color de las teclas de acuerdo con la capa actual
     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
             uint8_t index = g_led_config.matrix_co[row][col];

             if (index >= led_min && index <= led_max && index != NO_LED &&
                 keymap_key_to_keycode(current_layer, (keypos_t){col, row}) > KC_TRNS) {
                 // Cambiar el color de las teclas según la capa actual
                 // no se define para las capas que cambia el dip switch porque siempre es el color por defecto, aunque se cambie default layer
                 if (current_layer == LAYER2) {
                     rgb_matrix_set_color(index, RGB_GREEN); // Capa 2
                 } else if (current_layer == LAYER3) {
                     rgb_matrix_set_color(index, RGB_YELLOW); // Capa 3
                 } else if (current_layer == LAYER4) {
                     rgb_matrix_set_color(index, RGB_MAGENTA); // Capa 4
                 } else if (current_layer == LAYER5) {
                     rgb_matrix_set_color(index, RGB_WHITE); // Capa 5
                 }
             }
         }
     }    // Encender todas las teclas en rojo si Caps Lock está activado
     if (host_keyboard_led_state().caps_lock) {
         for (uint8_t i = led_min; i <= led_max; i++) {
             rgb_matrix_set_color(i, RGB_RED);
         }
     }
 }

//codigo ok, con caps pero siempre sale verde aunque cambies con dip sw


//funciona
// void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     update_key_colors(led_min, led_max);
// }

/*bool dip_switch_update_kb(uint8_t index, bool active) {
    if (index == 0) {
        uint8_t default_layer = active ? 1 : 0;
        default_layer_set(1UL << default_layer);
        dip_switch_update_user(index, active);
        return true;
    }
    return false;
 }*/ //funciona, puesto mas arriba


// funciona pero siempre verde la capa default, no dip sw

// bool dip_switch_update_kb(uint8_t index, bool active) {
//     if (index == 0) {
//         uint8_t default_layer = active ? 1 : 0;
//         default_layer_set(1UL << default_layer);
//         dip_switch_update_user(index, active);

//         // Llamar a rgb_matrix_indicators_advanced_user para actualizar el color del teclado
//         rgb_matrix_indicators_advanced_user(led_min, led_max);

//         return true;
//     }
//     return false;
// }


// bool dip_switch_update_kb(uint8_t index, bool active) {
//     if (index == 0) {
//         uint8_t default_layer = active ? 1 : 0;
//         default_layer_set(1UL << default_layer);
//         dip_switch_update_user(index, active);

//         // Definir led_min y led_max según tus necesidades
//         uint8_t led_min = 0; // Ajusta según sea necesario
//         uint8_t led_max = MATRIX_ROWS * MATRIX_COLS - 1; // Ajusta según sea necesario

//         // Llamar a rgb_matrix_indicators_advanced_user con led_min y led_max definidos
//         rgb_matrix_indicators_advanced_user(led_min, led_max);

//         return true;
//     }
//     return false;
// }
//funciona pero siempre verde la capa default, no dip sw

// version repetida
// bool dip_switch_update_kb(uint8_t index, bool active) {
//     if (index == 0) {
//         uint8_t default_layer = active ? 1 : 0;
//         default_layer_set(1UL << default_layer);
//         dip_switch_update_user(index, active);

//         // Actualizar los colores de las teclas según la nueva default_layer
//         uint8_t led_min = 0;
//         uint8_t led_max = MATRIX_ROWS * MATRIX_COLS - 1;
//         rgb_matrix_indicators_advanced_user(led_min, led_max);

//         return true;
//     }
//     return false;
// }









// #include "quantum.h"
// #include "rgb_matrix.h"

// void set_key_color(uint8_t index, uint8_t layer) {
//     switch (layer) {
//         case MAC_BASE:
//             rgb_matrix_set_color(index, RGB_GREEN);
//             break;
//         case WIN_BASE:
//             rgb_matrix_set_color(index, RGB_ORANGE);
//             break;
//         case LAYER2:
//             rgb_matrix_set_color(index, RGB_YELLOW);
//             break;
//         case WIN_LAYER2:
//             rgb_matrix_set_color(index, RGB_PINK);
//             break;
//         case LAYER4:
//             rgb_matrix_set_color(index, RGB_MAGENTA);
//             break;
//         case LAYER5:
//             rgb_matrix_set_color(index, RGB_WHITE);
//             break;
//         default:
//             rgb_matrix_set_color(index, RGB_BLACK);
//             break;
//     }
// }

// void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     uint8_t current_layer = get_highest_layer(layer_state);

//     // Establecer el color de las teclas según la capa actual
//     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//             uint8_t index = g_led_config.matrix_co[row][col];

//             if (index >= led_min && index <= led_max && index != NO_LED &&
//                 keymap_key_to_keycode(current_layer, (keypos_t){col, row}) > KC_TRNS) {
//                 // Cambiar el color de las teclas según la capa actual
//                 set_key_color(index, current_layer);
//             }
//         }
//     }

//     // Encender todas las teclas en rojo si Caps Lock está activado
//     if (host_keyboard_led_state().caps_lock) {
//         for (uint8_t i = led_min; i <= led_max; i++) {
//             rgb_matrix_set_color(i, RGB_RED);
//         }
//     }
// }

// bool dip_switch_update_kb(uint8_t index, bool active, uint8_t led_min, uint8_t led_max) {
//     if (index == 0) {
//         uint8_t default_layer = active ? 1 : 0;
//         default_layer_set(1UL << default_layer);
//         dip_switch_update_user(index, active);

//         // Actualizar los colores de las teclas
//         rgb_matrix_indicators_advanced_user(led_min, led_max);

//         return true;
//     }
//     return false;
// }

// int main(void) {
//     // Ejemplo de uso de las funciones...
//     return 0;
// }



































// void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     uint8_t current_layer = get_highest_layer(layer_state);

//     // Cambiar a rojo todas las teclas si Caps Lock está activado
//     if (host_keyboard_led_state().caps_lock) {
//         for (uint8_t i = led_min; i < led_max; i++) {
//             if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
//                 rgb_matrix_set_color(i, RGB_RED);
//             }
//         }
//     }



//prueba solucion capa default

// void update_key_colors(uint8_t led_min, uint8_t led_max) {
//     uint8_t current_layer = get_highest_layer(layer_state);

//     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//             uint8_t index = g_led_config.matrix_co[row][col];

//             if (index >= led_min && index <= led_max && index != NO_LED &&
//                 keymap_key_to_keycode(current_layer, (keypos_t){col, row}) > KC_TRNS) {
//                 // Cambiar el color de las teclas según la capa actual
//                 if (if (current_layer == LAYER2) {
//                     rgb_matrix_set_color(index, RGB_YELLOW);
//                 } 

//                 // else if (current_layer == WIN_BASE) {
//                 //     rgb_matrix_set_color(index, RGB_ORANGE);}
//                 //  else if (current_layer == LAYER2) {
//                 //     rgb_matrix_set_color(index, RGB_YELLOW);
//                 // } 
//                   else if (current_layer == WIN_LAYER2) {
//                     rgb_matrix_set_color(index, RGB_PINK);
//                 } else if (current_layer == LAYER4) {
//                     rgb_matrix_set_color(index, RGB_MAGENTA);
//                 } else if (current_layer == LAYER4) {
//                     rgb_matrix_set_color(index, RGB_WHITE);
//                 }
//             }
//         }
//     }

//     if (host_keyboard_led_state().caps_lock)
//     {
//         for (uint8_t i = led_min; i <= led_max; i++) {
//             rgb_matrix_set_color(i, RGB_RED);
//         }
//     }
// }

// //NO FUNCIONA BIEN SIEMPRE ROJO
// void update_key_colors(uint8_t led_min, uint8_t led_max) {
//     uint8_t current_layer = get_highest_layer(layer_state);

//     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//             uint8_t index = g_led_config.matrix_co[row][col];

//             if (index >= led_min && index <= led_max && index != NO_LED &&
//                 keymap_key_to_keycode(current_layer, (keypos_t){col, row}) > KC_TRNS) {
//                 // Cambiar el color de las teclas según la capa actual
//                 if (current_layer == LAYER2) {
//                     rgb_matrix_set_color(index, RGB_YELLOW);
//                 } 
//                   else if (current_layer == WIN_BASE) {
//                     rgb_matrix_set_color(index, RGB_ORANGE);
//                 } else if (current_layer == LAYER2) {
//                     rgb_matrix_set_color(index, RGB_YELLOW);
//                 } 
//                 else if (current_layer == WIN_LAYER2) {
//                     rgb_matrix_set_color(index, RGB_PINK);
//                 } else if (current_layer == LAYER4) {
//                     rgb_matrix_set_color(index, RGB_MAGENTA);
//                 } else if (current_layer == LAYER4) {
//                     rgb_matrix_set_color(index, RGB_WHITE);
//                 }
//             }
//         }
//     }
// }  //NO FUNCIONA BIEN SIEMPRE ROJO






// void update_key_colors(uint8_t led_min, uint8_t led_max) {
//     uint8_t current_layer = get_highest_layer(layer_state);
//     bool caps_lock_active = host_keyboard_led_state().caps_lock;
//     uint8_t red = 0, green = 0, blue = 0; // Color por defecto (apagado)

//     // Establecer el color según la capa actual
//     if (current_layer == MAC_BASE) {
//         red = 0;
//         green = 255;
//     } else if (current_layer == LAYER2) {
//         blue = 255;
//     } else if (current_layer == WIN_BASE) {
//         red = 255;
//         green = 128;
//         blue = 0;
//     } else if (current_layer == WIN_LAYER2) {
//         red = 255;
//         green = 128;
//         blue = 191;
//     } else if (current_layer == LAYER4) {
//         red = 255;
//         blue = 255;
//     } else if (current_layer == LAYER4) {
//         red = 255;
//         green = 255;
//         blue = 255;
//     }

//     // Si Caps Lock está activado, enciende todo en rojo
//     if (caps_lock_active) {
//         red = 255;
//         green = 0;
//         blue = 0;
//     }

//     // Establecer el color para todas las teclas
//     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//             uint8_t index = g_led_config.matrix_co[row][col];
//             rgb_matrix_set_color(index, red, green, blue);
//         }
//     }
// }

// void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     update_key_colors(led_min, led_max);
// }

// bool dip_switch_update_kb(uint8_t index, bool active) {
//     if (index == 0) {
//         default_layer_set(active ? 1 : 0);
//         update_key_colors(0, DRIVER_LED_TOTAL - 1); // Actualizar los colores al cambiar la default layer
//         dip_switch_update_user(index, active);
//         return true;
//     }
//     return false;
// }















// void update_key_colors(uint8_t led_min, uint8_t led_max) {
//     uint8_t current_layer = get_highest_layer(layer_state);
//     uint8_t default_layer = default_layer_state;
//     uint8_t red = 0, green = 0, blue = 0;

//     if (current_layer == LAYER2) {
//         red = 255;
//         green = 255;
//     } else if (current_layer == MAC_BASE || default_layer == MAC_BASE) {
//         green = 255;
//     } else if (current_layer == WIN_LAYER2 || default_layer == WIN_BASE) {
//         red = 255;
//         green = 128;
//         blue = 191;
//     } else if (current_layer == LAYER4) {
//         red = 255;
//         blue = 255;
//     } else if (current_layer == LAYER4) {
//         red = 255;
//         green = 255;
//         blue = 255;
//     }

//     // Establecer el color para todas las teclas
//     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//             uint8_t index = g_led_config.matrix_co[row][col];
//             if (index >= led_min && index <= led_max && index != NO_LED) {
//                 rgb_matrix_set_color(index, red, green, blue);
//             }
//         }
//     }

//     // Encender todas las teclas en rojo si Caps Lock está activado
//     if (host_keyboard_led_state().caps_lock) {
//         for (uint8_t i = led_min; i <= led_max; i++) {
//             rgb_matrix_set_color(i, 255, 0, 0); // Rojo
//         }
//     }
// }










// void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     update_key_colors(led_min, led_max);
// }

// bool dip_switch_update_kb(uint8_t index, bool active) {
//     if (index == 0) {
//         uint8_t default_layer = active ? 1 : 0;
//         default_layer_set(1UL << default_layer);

//         // Cambia el color de todas las teclas según la capa por defecto
//         if (default_layer == MAC_BASE) {
//             for (uint8_t i = 0; i < DRIVER_LED_TOTAL; i++) {
//                 rgb_matrix_set_color(i, RGB_GREEN);
//             }
//         } else if (default_layer == WIN_BASE) {
//             for (uint8_t i = 0; i < DRIVER_LED_TOTAL; i++) {
//                 rgb_matrix_set_color(i, RGB_ORANGE);
//             }
//         }
//         // Añade aquí más condiciones para otras capas si es necesario
//     }
//     dip_switch_update_user(index, active);

//     return true;
// }





//prueba solucion capa default

// void update_key_colors(uint8_t led_min, uint8_t led_max) {
//     uint8_t default_layer = default_layer_state;

//     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//             uint8_t index = g_led_config.matrix_co[row][col];

//             if (index >= led_min && index <= led_max && index != NO_LED &&
//                 keymap_key_to_keycode(default_layer, (keypos_t){col, row}) > KC_TRNS) {
//                 // Cambiar el color de las teclas según la capa por defecto
//                 if (default_layer == MAC_BASE) {
//                     rgb_matrix_set_color(index, RGB_GREEN);
//                 } else if (default_layer == WIN_BASE) {
//                     rgb_matrix_set_color(index, RGB_ORANGE);
//                 }
//                 // Añade aquí más condiciones para otras capas si es necesario
//             }
//         }
//     }
// }

























//ultimo chat
// void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     if (host_keyboard_led_state().caps_lock) {
//         for (uint8_t i = led_min; i < led_max; i++) {
//             if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
//                 rgb_matrix_set_color(i, RGB_RED);
//             }
//         }
//     }
//     // return false;
// }
//funciona perfecto
// void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     if (get_highest_layer(layer_state) > 0)
//     {
//         uint8_t layer = get_highest_layer(layer_state);

//         for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//             for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//                 uint8_t index = g_led_config.matrix_co[row][col];

//                 if (index >= led_min && index <= led_max && index != NO_LED &&
//                 keymap_key_to_keycode(layer, (keypos_t){col,row}) > KC_TRNS) {
//                     rgb_matrix_set_color(index, RGB_GREEN);
//                 }
//             }
//         }
//     }
//     // if (host_keyboard_led_state().caps_lock)
//     //     {
//     //         for (uint8_t i = led_min; i <= led_max; i++) {
//     //             if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
//     //                 rgb_matrix_set_color(i, RGB_BLUE);
//     //             }
//     //         }
//     //     }

//     //este codigo evita el fallo de no encender q,w,e con caps lock
//     if (host_keyboard_led_state().caps_lock)
//     {
//     for (uint8_t i = led_min; i <= led_max; i++) {
//         rgb_matrix_set_color(i, RGB_RED);
//         }
//     }
// } //funciona perfecto








// void rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     uint8_t current_layer = get_highest_layer(layer_state);

//     // Cambiar el color de las teclas de acuerdo con la capa actual
//     for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
//         for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
//             uint8_t index = g_led_config.matrix_co[row][col];

//             if (index >= led_min && index <= led_max && index != NO_LED &&
//                 keymap_key_to_keycode(current_layer, (keypos_t){col, row}) > KC_TRNS) {
//                 // Cambiar el color de las teclas según la capa actual
//                 if (current_layer == WIN_BASE) {
//                     rgb_matrix_set_color(index, RGB_GREEN);
//                 } else if (current_layer == LAYER2) {
//                     rgb_matrix_set_color(index, RGB_YELLOW);
//                 } else if (current_layer == WIN_LAYER2) {
//                     rgb_matrix_set_color(index, RGB_CYAN);
//                 } else if (current_layer == LAYER4) {
//                     rgb_matrix_set_color(index, RGB_MAGENTA);
//                 }
//             }
//         }
//     }

// bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
//     if (host_keyboard_led_state().caps_lock) {
//         for (uint8_t i = led_min; i < led_max; i++) {
//             if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
//                 rgb_matrix_set_color(i, RGB_RED);
//             }
//         }
//     }
//     return false;
// }


//     // Cambiar a rojo todas las teclas si Caps Lock está activado
//     if (host_keyboard_led_state().caps_lock) {
//         for (uint8_t i = led_min; i <= led_max; i++) {
//             if (g_led_config.flags[i] & LED_FLAG_KEYLIGHT) {
//                 rgb_matrix_set_color(i, RGB_RED);
//             }
//         }
//     }
// }





