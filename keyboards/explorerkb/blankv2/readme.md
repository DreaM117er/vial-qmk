# Explorer Keyboard Blank v2

![Blank v2 4x6](https://github.com/DreaM117er/Explorer-Keyboard-Blank/raw/main/pic/info2/info.jpg)
![Blank v2 5x6](https://github.com/DreaM117er/Explorer-Keyboard-Blank/raw/main/pic/info2/info2.jpg)

A split ortholinear keyboard (4x6 / 5x6 convertible layout) powered by RP2040 Pro Micro, supporting interchangeable EC11 rotary encoders, Azoteq TPS43 rectangular trackpads, and Cirque TM040040 circular trackpads.

> Notice: Blank v2 DO NOT support split-version that setup different types of touchpads on the left and right side.

* Keyboard Maintainer: [DreaM117er](https://github.com/DreaM117er)
* Hardware Supported: RP2040 Pro Micro (`GP0` single-wire serial split communication)
* Keymap Supported: QMK, VIAL

## Hardware Pinout & Shared-Pin Rules

* **Split Serial (`GP0`):** Both halves communicate via single-wire half-duplex serial on `GP0` (`MASTER_RIGHT` by default).
* **Shared Peripheral Pins (`GP2` / `GP3`):** Pin 6 (`GP2`) and Pin 7 (`GP3`) are shared between the EC11 rotary encoder (`A/B`) and `I2C1` (`SDA/SCL`).
  * Setting `DEVICE=ec` enables the EC11 encoder and disables I2C.
  * Setting `DEVICE=tp` or `DEVICE=ct` enables `I2C1` for the touchpad and disables the encoder on that side.

## Building the Firmware

Make examples for this keyboard (use `-j4` to prevent high RAM spikes during Vial LTO linking):

```bash
# ==========================================
# Solo Versions (Single-hand standalone)
# ==========================================

# Solo Left (USB plugged into Left half)
make -j4 explorerkb/blankv2/mcu/rp2040:solo_left DEVICE=none   # Pure matrix
make -j4 explorerkb/blankv2/mcu/rp2040:solo_left DEVICE=ec     # EC11 rotary encoder
make -j4 explorerkb/blankv2/mcu/rp2040:solo_left DEVICE=tp     # Azoteq TPS43
make -j4 explorerkb/blankv2/mcu/rp2040:solo_left DEVICE=ct     # Cirque TM040040

# Solo Right (USB plugged into Right half)
make -j4 explorerkb/blankv2/mcu/rp2040:solo_right DEVICE=none  # Pure matrix
make -j4 explorerkb/blankv2/mcu/rp2040:solo_right DEVICE=ec    # EC11 rotary encoder
make -j4 explorerkb/blankv2/mcu/rp2040:solo_right DEVICE=tp    # Azoteq TPS43
make -j4 explorerkb/blankv2/mcu/rp2040:solo_right DEVICE=ct    # Cirque TM040040

# ==========================================
# Split Versions (GP0 single-wire serial)
# ==========================================

# Pure key matrix (no encoder, no touchpad)
make -j4 explorerkb/blankv2/mcu/rp2040:vial DEVICE=none

# Dual EC11 rotary encoders (both halves)
make -j4 explorerkb/blankv2/mcu/rp2040:vial DEVICE=ec

# Single-side touchpad — Right side (Azoteq TPS43 / Cirque TM040040)
make -j4 explorerkb/blankv2/mcu/rp2040:vial DEVICE=tp SIDE=right
make -j4 explorerkb/blankv2/mcu/rp2040:vial DEVICE=ct SIDE=right

# Single-side touchpad — Left side (Azoteq TPS43 / Cirque TM040040)
make -j4 explorerkb/blankv2/mcu/rp2040:vial DEVICE=tp SIDE=left
make -j4 explorerkb/blankv2/mcu/rp2040:vial DEVICE=ct SIDE=left

# Dual / Heterogeneous touchpads (flash each half with its matching driver)
make -j4 explorerkb/blankv2/mcu/rp2040:vial DEVICE=tp SIDE=both    # Half with Azoteq TPS43
make -j4 explorerkb/blankv2/mcu/rp2040:vial DEVICE=ct SIDE=both    # Half with Cirque TM040040

```

Flashing & Bootloader SOP (RP2040)
First-time flashing (blank chip): Hold the BOOT button while plugging in USB (or hold BOOT and tap RESET) to mount the RPI-RP2 drive, then drag and drop the .uf2 firmware file.

Subsequent updates: Once any QMK/Vial firmware is flashed, double-tap the RESET button within 500ms to enter RPI-RP2 bootloader mode directly.

See the build environment setup and the make instructions for more information. Brand new to QMK? Start with our Complete Newbs Guide.