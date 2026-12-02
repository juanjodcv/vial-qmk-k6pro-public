# Changelog de cambios propios — vial-qmk (Keychron K6 Pro ISO RGB)

Registro de las modificaciones propias sobre el fork de vial-qmk. Solo lo tocado a mano; los
cambios que vienen de upstream no se listan aquí.

## 2026-10-04 — El firmware real es `tuto`: teclado español en `tuto` y primer flasheo

**Hallazgo**: los dos K6 Pro llevan el firmware del keymap **`tuto`** (6 capas, UID de
`keymaps/tuto/config.h`), no el de `vial`, como se creía. El `.bin` de `vial` del 2026-08-18 no se
llegó a flashear.

**Ficheros**:

- `keyboards/keychron/k6_pro/iso/rgb/keymaps/tuto/keymap.c` — se añade
  `#include "sendstring_spanish.h"`. **Antes**: macros de texto con tabla US. Los cambios de
  `quantum/dynamic_keymap.c` y `k6_pro.c` del 2026-08-18 son comunes y ya entran en `tuto`.
- `firmware-keychron-k6-pro-iso-rgb.md` — reescrito para `tuto`: los dos teclados y su `.vil`, los
  binarios buenos y los que no, características de `tuto` (Caps Word, 24 macros, efectos RGB
  desactivados), cómo flashear con `dfu-util` y que la EEPROM se reinicia en cada flasheo.
  **Antes**: describía el keymap `vial` como el flasheado.

Fuera del repo: `keychron_k6_pro_iso_rgb_tuto.bin` compilado (49.176 bytes) y grabado en el teclado
de **casa** (chip `205F316B5832`). Copia del firmware anterior en
`keychron_k6_pro_iso_rgb_tuto.bin.bak-20240622`. Después, el mismo `.bin` grabado en el del **trabajo** (chip `206638714633`): los dos llevan ya el
firmware nuevo. Además, el
Tapping Term de uno de los dos estaba a 120 ms (Caps Word con doble Shift no entraba); ahora 200.

_Conversación: `b4ff4b46`_

## 2026-10-03 — Pack de etiquetas en español para Pipette

**Ficheros**:

- `pipette-key-labels-spanish-mac.json` — **nuevo**. Pack de Key Labels para Pipette 0.5.7 con la
  distribución Español – ISO de macOS (normal, Mayúsculas y Option por tecla), verificado contra
  `com.apple.keylayout.Spanish-ISO` con `UCKeyTranslate`. **Antes**: Pipette solo traía QWERTY US, y
  el pack «Spanish (QWERTY)» del Hub tiene etiquetas erróneas (`°`, `¡¿` y `.:` invertidos).
- `firmware-keychron-k6-pro-iso-rgb.md` — nueva sección «Ver el teclado en español en Pipette»:
  cómo importarlo y qué hacer si `º` y `<` salen intercambiadas.

Además, fuera del repo: Pipette actualizada de 0.5.3 a 0.5.7 (arm64, cuarentena quitada).

_Conversación: `b4ff4b46`_

## 2026-08-18 — Macros: corrección de buffer, teclado español y report rate en Bluetooth

**Ficheros**:

- `quantum/dynamic_keymap.c` — en `dynamic_keymap_macro_send()`, el buffer se declara `char data[4]`
  pero en cada vuelta del bucle solo se limpiaba `data[1]`: los bytes 2 y 3 arrastraban basura de la
  iteración anterior hacia `send_string()`. **Antes**: `data[1] = 0;` después de leer `data[0]`.
  **Ahora**: `memset(data, 0, sizeof(data));` al principio de la vuelta. Backport del fix
  [vial-kb #756](https://github.com/vial-kb/vial-qmk/pull/756) (jul-2024).

- `keyboards/keychron/k6_pro/k6_pro.c` — en `ckbt51_param_init()`, `.report_rate` pasa de **90 a
  133**. Es el techo real de velocidad de las macros por Bluetooth: 90 Hz son 11,1 ms entre reports
  y ~22 ms por carácter (dos reports por carácter); 133 Hz los baja a ~15 ms. El header del módulo
  (`keychron/bluetooth/ckbt51.h:118`) documenta ambos valores como válidos. Solo se aplica al
  arrancar el teclado **ya en modo Bluetooth**, porque es cuando corre `ckbt51_param_init()`.

- `keyboards/keychron/k6_pro/iso/rgb/keymaps/vial/keymap.c` — se añade
  `#include "sendstring_spanish.h"`. **Antes**: las macros de texto se codificaban con la tabla
  **US** (`ascii_to_keycode_lut` por defecto), así que para obtener `@` había que escribir `"` en el
  editor de Vial. **Ahora** se escribe el carácter real. ⚠️ **Las macros existentes hay que
  reescribirlas** con los caracteres de verdad, y el firmware queda atado a la distribución española
  del sistema.

**Descartado**: el fix de `.type = KEY_EVENT` en `vial_keycode_down/up` (`quantum/vial.c`) **no
aplica** a esta base: el campo `type` no existe en el `keyevent_t` de mayo de 2023, QMK lo añadió
después. Aplicarlo rompería la compilación.

- `firmware-keychron-k6-pro-iso-rgb.md` — **nuevo**, en la raíz del repo, junto a los `.bin` que
  documenta: qué hace cada capa y la iluminación, los cuatro cambios propios en el árbol de
  QMK, cómo compilar (el toolchain ARM es keg-only), dónde quedan los binarios y cuál es la copia
  de seguridad (`keychron_k6_pro_iso_rgb_vial.bin.bak-20260401`), cómo flashear, y qué ficheros de
  la carpeta no se compilan. Antes no había ninguna documentación.

_Conversación: `e75435b9`_

## 2026-08-01 — Punto de partida del histórico

Hasta hoy el trabajo sobre el firmware existía **solo en disco**, sin ningún commit. Se crea el
repo propio `juanjodcv/vial-qmk-k6pro` (privado, remoto local `mio`) y se sube todo lo propio.

**Antes**: el único commit era `a701980f` (20-may-2023), heredado del fork
`arcturegulus/vial-qmk`. Los keymaps y los ajustes de `quantum/` estaban sin versionar.

**Ficheros**:

- `keyboards/keychron/k6_pro/iso/rgb/keymaps/` — se versionan los keymaps propios: `vial` (el que
  se usa), `tuto`, `p4yne`, `deadolus` y los dos intentos previos `vial 1 mal` y `vial2 mal`.
- `quantum/vial.c` — tap dance mejorado, ya estaba modificado en disco desde antes: `SINGLE_TAP`
  cae a `on_hold` cuando no hay `on_tap`, y `DOUBLE_SINGLE_TAP` contempla `on_double_tap` y
  `on_tap_hold`. Antes esas ramas no hacían nada.
- `quantum/rgb_matrix/rgb_matrix.c` — `RGB_MATRIX_STARTUP_HUE` pasa de `0` a `170`. También venía
  modificado de antes.
- `.gitignore` — se añaden `*.vil` (contienen las macros con texto, no se suben nunca) y
  `*.sublime-workspace`. Antes no estaban ignorados.

**No se commitean** los 34.312 ficheros de otros teclados borrados del árbol de trabajo, para que
el repo siga siendo comparable con el upstream.

Commit: `b545a992`.

_Conversación: `e75435b9`_
