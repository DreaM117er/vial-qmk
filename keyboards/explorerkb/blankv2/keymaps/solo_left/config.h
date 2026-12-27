#pragma once

#define VIAL_KEYBOARD_UID {0x39, 0xBF, 0x38, 0x9F, 0xC8, 0xBD, 0xEF, 0xA1}
#define VIAL_UNLOCK_COMBO_ROWS {3, 3}
#define VIAL_UNLOCK_COMBO_COLS {0, 5}

/* Solo Left: Force Left Half as USB Master */
#undef MASTER_RIGHT
#define MASTER_LEFT

/* Solo Left: Force Pointing Device to Left Half if enabled */
#ifdef POINTING_DEVICE_ENABLE
    #undef POINTING_DEVICE_RIGHT
    #undef POINTING_DEVICE_COMBINED
    #define POINTING_DEVICE_LEFT
#endif
