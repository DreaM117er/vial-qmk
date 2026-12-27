#pragma once

#define VIAL_KEYBOARD_UID {0x39, 0xBF, 0x38, 0x9F, 0xC8, 0xBD, 0xEF, 0xA2}
#define VIAL_UNLOCK_COMBO_ROWS {8, 8}
#define VIAL_UNLOCK_COMBO_COLS {0, 5}

/* Solo Right: Keep Right Half as USB Master */
#undef MASTER_LEFT
#define MASTER_RIGHT

/* Solo Right: Force Pointing Device to Right Half if enabled */
#ifdef POINTING_DEVICE_ENABLE
    #undef POINTING_DEVICE_LEFT
    #undef POINTING_DEVICE_COMBINED
    #undef POINTING_DEVICE_RIGHT
    #define POINTING_DEVICE_RIGHT
#endif
