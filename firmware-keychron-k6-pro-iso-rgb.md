# Firmware del Keychron K6 Pro ISO RGB (Vial)

Documentación del firmware propio de estos teclados. **Los binarios están en esta misma carpeta**,
junto a este fichero.

> ⚠️ **Corrección 2026-10-04.** Hasta esta fecha este documento decía que el firmware en uso era el
> del keymap `vial`. **Era un error**: consultados por USB, los dos teclados llevan el del keymap
> **`tuto`** (6 capas, mismo UID que `keymaps/tuto/config.h`). El `.bin` de `vial` compilado el
> 18-ago-2026 no se ha flasheado nunca y no debe flashearse.

## Los dos teclados

Hay **dos K6 Pro ISO RGB** con el mismo firmware `tuto` pero **configuración distinta** (capas,
macros y tap dance). Cada uno se restaura con su propio `.vil`, que está fuera del repo en
`/Volumes/intercambios/VIAL configs/K6 PRO/`:

| Teclado | `.vil` | Chip STM32 (serie DFU) | Firmware |
|---|---|---|---|
| Trabajo (principal) | `VIAL K6 PRO trabajo.vil` | `206638714633` | `keychron_k6_pro_iso_rgb_tuto.bin` (4-oct-2026) |
| Casa («Keychron K6 Pro II casa» por Bluetooth) | `VIAL K6 PRO casa.vil` | `205F316B5832` | `keychron_k6_pro_iso_rgb_tuto.bin` (4-oct-2026) |

Desde el 4-oct-2026 los dos usan la configuración del trabajo; `VIAL K6 PRO casa.vil` solo se
diferencia en el toque del tap dance 0 (`KC_RO` en vez de `KC_NONUS_BSLASH`), a propósito.

## Binarios

Están en el `.gitignore`, así que **no se versionan: son las únicas copias que existen**.

| Fichero | Qué es |
|---|---|
| `keychron_k6_pro_iso_rgb_tuto.bin` | **El actual.** 4-oct-2026, 49.176 bytes. Keymap `tuto` + teclado español en macros, Bluetooth a 133 Hz y arreglo del buffer de macros |
| `keychron_k6_pro_iso_rgb_tuto.bin.bak-20240622` | **La copia de seguridad.** El firmware anterior, 22-jun-2024, 49.116 bytes. Es el punto de retorno |
| `keychron_k6_pro_iso_rgb_vial.bin` | ❌ Keymap `vial` (5 capas), 18-ago-2026. **No es el de estos teclados** |
| `keychron_k6_pro_iso_rgb_vial.bin.bak-20260401` | ❌ Keymap `vial`, 21-abr-2024. Tampoco |

⚠️ Cada compilación **sobrescribe** `keychron_k6_pro_iso_rgb_tuto.bin`. Antes de probar algo,
renómbralo o te quedas sin punto de retorno.

## Qué firmware es

El código vive en
[`keyboards/keychron/k6_pro/iso/rgb/keymaps/tuto/`](keyboards/keychron/k6_pro/iso/rgb/keymaps/tuto/).
En esa carpeta de keymaps conviven `vial/`, `p4yne/`, `deadolus/`, `vial 1 mal/` y `vial2 mal/`, que
no son los de estos teclados (en `tuto/config.h` el UID de `vial` está comentado como «teclado
roto»).

- **6 capas** (`OPT_DEFS += -DDYNAMIC_KEYMAP_LAYER_COUNT=6` en `rules.mk`) y **24 macros**, con
  `WEAR_LEVELING_LOGICAL_SIZE 4096` para que quepan.
- **Caps Word** con doble toque en Shift (`DOUBLE_TAP_SHIFT_TURNS_ON_CAPS_WORD`). La ventana del
  doble toque es el **Tapping Term** de QMK Settings: con 120 ms casi no entra; se usa **200**.
- **Efectos RGB desactivados** (todos con `#undef` en `config.h`): solo hay color fijo, por eso la
  tecla de ciclar efectos no hace nada. Tono de arranque 170 (azul).
- Combos desactivados; tap dance y key overrides activos; VIALRGB; `VIAL_INSECURE`.

Iluminación, en `rgb_matrix_indicators_advanced_user` de `keymap.c`:

- **Color por capa**: capa 2 verde, 3 amarillo, 4 magenta, 5 blanco. Las capas 0 y 1 (las que
  cambia el interruptor Mac/Win) se quedan con el color fijo normal. Solo se colorean las teclas con
  función asignada en esa capa.
- **Caps Lock**: todos los LEDs en rojo. Va después del bloque anterior, así que lo pisa.

## Cambios propios fuera del keymap

El firmware no se entiende solo con el keymap; hay cuatro modificaciones en el árbol de QMK:

| Fichero | Cambio |
|---|---|
| `quantum/vial.c` | Tap dance: `SINGLE_TAP` cae a `on_hold` si no hay `on_tap`, y `DOUBLE_SINGLE_TAP` contempla `on_double_tap` y `on_tap_hold` |
| `quantum/rgb_matrix/rgb_matrix.c` | `RGB_MATRIX_STARTUP_HUE` de 0 a **170** (el color de arranque) |
| `quantum/dynamic_keymap.c` | `memset` del buffer de macros en cada vuelta, para que no arrastre basura. (el `address - 1` del arreglo de tap dance para los K Pro, descrito en `keymaps/tuto/modificaciones.md`, ya venía en la base heredada) |
| `keyboards/keychron/k6_pro/k6_pro.c` | `.report_rate` del módulo Bluetooth de 90 a **133 Hz** |

El antes y el después de cada uno está en [`docs/changelog-cambios.md`](docs/changelog-cambios.md).

## Compilar

El toolchain ARM está instalado por Homebrew pero es *keg-only*, así que **no está en el PATH** y
hay que añadirlo a mano:

```bash
cd /Users/Shared/vial-qmk
export PATH="/opt/homebrew/opt/arm-none-eabi-gcc@8/bin:/opt/homebrew/opt/arm-none-eabi-binutils/bin:$PATH"
make keychron/k6_pro/iso/rgb:tuto
```

Si el CLI de QMK protesta con «Could not find module appdirs», le faltan dependencias a su entorno
Python aislado:

```bash
/opt/homebrew/Cellar/qmk/1.1.8/libexec/bin/python -m pip install -r requirements.txt
```

## Flashear

El bootloader es `stm32-dfu`. Para entrar, con el teclado **por cable**:

- Mantener `Esc` mientras se conecta el cable (esto además borra la EEPROM), o
- el botón de reset bajo la barra espaciadora, o
- una tecla `QK_BOOT` («Reset» en Vial) si se ha asignado alguna.

En DFU aparece como `0483:df11`. Se graba con:

```bash
dfu-util -a 0 -d 0483:df11 -s 0x08000000:leave -D keychron_k6_pro_iso_rgb_tuto.bin
```

Con los dos teclados conectados, añadir `-S <serie>` (tabla de arriba) para no grabar el que no es.
El mensaje inicial «Device's firmware is corrupt» es normal en el bootloader de STM32.

**Después de grabar siempre se pierde la configuración**: VIA reinicia la EEPROM cuando cambia la
fecha de compilación. Hay que cargar el `.vil` de ese teclado con Vial y comprobar el Tapping Term.

**Los `.vil` no están en el repo y no deben subirse**: contienen las macros con su texto.

## Ver el teclado en español en Pipette

[`pipette-key-labels-spanish-mac.json`](pipette-key-labels-spanish-mac.json) es un pack de
**Key Labels** para Pipette con la distribución **Español – ISO de macOS**: solo cambia lo que se
dibuja en cada tecla, no lo que envía el teclado. Cada tecla muestra Mayúsculas arriba a la
izquierda, el carácter normal abajo a la izquierda y el de Option abajo a la derecha. Los
caracteres se sacaron de la propia distribución de macOS (con `UCKeyTranslate`), no a mano.

Se instala en Pipette: **Tools → Key Labels Manage → Edit → Import**, y luego se elige en el
desplegable de distribución del pie del editor (o en **Settings → Defaults**).

Existe un «Spanish (QWERTY)» en el Hub de Pipette, pero tiene etiquetas mal (`°` en vez de
`º ª`, y `¡¿` y `.:` invertidos); por eso se hizo este.

Si en el Mac las teclas `º` y `<` salen intercambiadas (pasa con algunos teclados ISO que no son
de Apple), hay que intercambiar en el pack las entradas `KC_GRAVE` y `KC_NONUS_BSLASH`.

## Dos avisos importantes

**Las macros y el teclado español.** El keymap `tuto` incluye `sendstring_spanish.h`, que hace que las
macros de texto se codifiquen para distribución **española**. Antes había que escribir el carácter
que en US genera el símbolo deseado (`"` para obtener `@`); ahora se escribe el carácter real. Dos
consecuencias: las macros escritas con el sistema antiguo hay que reescribirlas (en los dos `.vil`
son **M5, M11 y M15**), y el firmware queda
atado a que el ordenador use distribución española.

**El report rate solo se aplica al arrancar en Bluetooth.** `ckbt51_param_init()` únicamente se
ejecuta si el teclado enciende **ya con el interruptor en BT**, o tras un factory reset del módulo.
Si arranca por cable, el módulo se queda en 90 Hz.

## Ficheros del keymap `vial` que NO se compilan

Esto es del keymap `vial`, que no es el de estos teclados. En su carpeta, `rgb_matrix_user.c`, `rgb_matrix_user.h` y `keymap_user.h` vienen copiados
del K2 Pro y **no están en `rules.mk`**, así que no entran en el build. Definen un segundo
`rgb_matrix_indicators_advanced_user`: si se añadieran, el enlazado fallaría por símbolo duplicado.
`keymap_ok.c` y `test_console.c` tampoco se compilan.

En su `config.h` hay tres `#define RGBLIGHT_DEFAULT_*` que no hacen nada: llevan un `=` de más y
apuntan a RGBLIGHT, desactivado en este teclado (aquí se usa RGB Matrix). El color de arranque se
cambió en `quantum/rgb_matrix/rgb_matrix.c`.

## Cosas pendientes, por si algún día

- Existe un fork moderno y mantenido con soporte para este teclado: `tymon3310/vial-qmk`, rama
  `vial-keychron`. Migrar daría tres años de mejoras de Vial y una GUI propia (Pipette), a cambio de
  reaplicar los cambios de `quantum/` de la tabla de arriba.

| Column 1 | Column 2 | Column 3 |
| --- | --- | --- |
|  |  |  |

| Column 1 | Column 2 | Column 3 |
| --- | --- | --- |
| ![](![https://vial.tymon3310.dev/](https://vial.tymon3310.dev/)) |  |  |

