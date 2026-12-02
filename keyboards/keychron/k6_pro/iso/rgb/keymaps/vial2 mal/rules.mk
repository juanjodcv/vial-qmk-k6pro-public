VIA_ENABLE = yes
VIAL_ENABLE = yes
VIAL_INSECURE = yes

OPT_DEFS += -DDYNAMIC_KEYMAP_LAYER_COUNT=5 



ifeq ($(strip $(RGB_MATRIX_ENABLE)), yes)
    SRC += rgb_matrix_user.c
endif
