# do52pro Keyboard

![do52pro](images/left_side.jpg)

A split ergonomic keyboard with integrated DPAD, featuring Arduino Pro Micro (ATmega32U4) controllers and QMK firmware support.

## 📋 Table of Contents

- [Overview](#overview)
- [Features](#features)
- [Hardware](#hardware)
- [Layout](#layout)
- [Building](#building)
- [Flashing](#flashing)
- [Configuration](#configuration)
- [Troubleshooting](#troubleshooting)

## 🎯 Overview

The **do52pro** is a split keyboard designed by YK, featuring:
- **70 key positions** total (30 per side + 5-way DPAD switch per side; the two DPAD clicks are unassigned)
- **6×6 matrix** per side with integrated DPAD
- **Arduino Pro Micro** (ATmega32U4) microcontroller on each half
- **Soft serial** communication between halves
- **ISO European layout** support

## ✨ Features

- ✅ Split keyboard design for ergonomic typing
- ✅ Integrated DPAD on both sides (navigation + arrow keys)
- ✅ QMK firmware with full customization support
- ✅ ATmega32U4 Pro Micro (Caterina bootloader)
- ✅ ISO European layout (`< >` key support)
- ✅ Hot-swappable keymaps
- ✅ USB-C connectivity

## 🔧 Hardware

### Microcontroller
- **Processor**: ATmega32U4 (Arduino Pro Micro)
- **Bootloader**: Caterina (appears as `Arduino Micro`, `2341:0037`)
- **USB**: micro-USB on the Pro Micro

### Matrix Configuration
- **Type**: COL2ROW (diodes on columns)
- **Size**: 6 columns × 6 rows per side
- **Total keys**: 70 positions (30 per side + 5 DPAD per side)

### Pin Mapping

Derived from `images/do52pro_schema_reversed.png`. Both halves are wired identically, but the left half's columns run in the opposite physical order (verified on hardware).

#### Left Side
| Net | Pro Micro pin | AVR pin |
|-----|---------------|---------|
| C6..C1 (columns, matrix order) | TX(1), RX(0), SDA(2), 4, 5, 6 | D3, D2, D1, D4, C6, D7 |
| L1..L5 (rows) | A1, 8, 9, A3, 7 | F6, B4, B5, F4, E6 |
| D1 (DPAD common, row 5) | A2 | F5 |

#### Right Side
Same rows. Columns in matrix order: D7, C6, D4, D1, D2, D3.

#### Communication
- **Serial Pin**: D0 (Pro Micro pin 3/SCL) via the TRRS jack, soft serial (1-wire)
- TRRS R1 carries VCC between the halves, so only one USB cable is needed

#### DPAD (5-way switch, scanned as matrix row 5 / 11)

The switch is wired through jumpers that differ per side (see schematic).

| Side | UP | LEFT | DOWN | RIGHT | CLICK |
|------|----|------|------|-------|-------|
| Left (row 5) | C5 | C1 | C3 | C2 | C4 |
| Right (row 11) | C4 | C2 | C3 | C1 | C5 |

#### Not implemented
- Trackpoint (P1 in the schematic, on B1/B2)


## ⌨️ Layout

### Visual Layout

```
┌─────────────────────────────────────────────────────────────────────────────┐
│                         LEFT HALF        │        RIGHT HALF                 │
├──────────────────────────────────────────┼──────────────────────────────────┤
│                                           │                                  │
│  ESC   1    2    3    4    5  │  6    7    8    9    0    BSPC            │
│  TAB   Q    W    E    R    T  │  Y    U    I    O    P    \               │
│  < >   A    S    D    F    G  │  H    J    K    L    ;    '               │
│  SHIFT Z    X    C    V    B  │  N    M    ,    .    /    SHIFT           │
│  CTRL  WIN  ---  ---  ALT  SPC│  SPC  ALT  ---  ---  WIN  CTRL            │
│                                           │                                  │
│  ┌─────────────────────────┐  │  ┌─────────────────────────┐              │
│  │ HOME  PGUP  PGDN  END   │  │  │ LEFT  RIGHT  DOWN  UP   │              │
│  └─────────────────────────┘  │  └─────────────────────────┘              │
│         DPAD LEFT              │         DPAD RIGHT                         │
└─────────────────────────────────────────────────────────────────────────────┘
```

### Keymap Details

#### Row 0 (Top Row)
```
┌──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┐
│ ESC  │  1   │  2   │  3   │  4   │  5   │  6   │  7   │  8   │  9   │  0   │ BSPC │
└──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┘
```

#### Row 1
```
┌──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┐
│ TAB  │  Q   │  W   │  E   │  R   │  T   │  Y   │  U   │  I   │  O   │  P   │  \   │
└──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┘
```

#### Row 2
```
┌──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┐
│  < > │  A   │  S   │  D   │  F   │  G   │  H   │  J   │  K   │  L   │  ;   │  '   │
└──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┘
```
> **Note**: `< >` is `KC_NUBS` (ISO European key for `<` and `>`)

#### Row 3
```
┌──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┐
│SHIFT │  Z   │  X   │  C   │  V   │  B   │  N   │  M   │  ,   │  .   │  /   │SHIFT │
└──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┘
```

#### Row 4 (Bottom Row)
```
┌──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┬──────┐
│ CTRL │ WIN  │ ---  │ ---  │ ALT  │ SPC  │ SPC  │ ALT  │ ---  │ ---  │ WIN  │ CTRL │
└──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┴──────┘
```
- **Left**: `CTRL WIN --- --- ALT SPC`
- **Right**: `SPC ALT --- --- WIN CTRL`

#### DPAD Left (Row 5)
```
┌──────┬──────┬──────┬──────┬───────┐
│ HOME │ PGUP │ PGDN │ END  │ click │
└──────┴──────┴──────┴──────┴───────┘
 (left)  (up)  (down) (right)  (KC_NO)
```

#### DPAD Right (Row 11)
```
┌──────┬──────┬──────┬──────┬───────┐
│ LEFT │RIGHT │ DOWN │  UP  │ click │
└──────┴──────┴──────┴──────┴───────┘
                              (KC_NO)
```

### Matrix Positions

| Position | Key | Position | Key | Position | Key | Position | Key |
|----------|-----|----------|-----|----------|-----|----------|-----|
| `[0,0]` | ESC | `[0,1]` | 1 | `[0,2]` | 2 | `[0,3]` | 3 |
| `[0,4]` | 4 | `[0,5]` | 5 | `[6,0]` | 6 | `[6,1]` | 7 |
| `[6,2]` | 8 | `[6,3]` | 9 | `[6,4]` | 0 | `[6,5]` | BSPC |
| `[1,0]` | TAB | `[1,1]` | Q | `[1,2]` | W | `[1,3]` | E |
| `[1,4]` | R | `[1,5]` | T | `[7,0]` | Y | `[7,1]` | U |
| `[7,2]` | I | `[7,3]` | O | `[7,4]` | P | `[7,5]` | \ |
| `[2,0]` | < > | `[2,1]` | A | `[2,2]` | S | `[2,3]` | D |
| `[2,4]` | F | `[2,5]` | G | `[8,0]` | H | `[8,1]` | J |
| `[8,2]` | K | `[8,3]` | L | `[8,4]` | ; | `[8,5]` | ' |
| `[3,0]` | SHIFT | `[3,1]` | Z | `[3,2]` | X | `[3,3]` | C |
| `[3,4]` | V | `[3,5]` | B | `[9,0]` | N | `[9,1]` | M |
| `[9,2]` | , | `[9,3]` | . | `[9,4]` | / | `[9,5]` | SHIFT |
| `[4,0]` | CTRL | `[4,1]` | WIN | `[4,2]` | --- | `[4,3]` | --- |
| `[4,4]` | ALT | `[4,5]` | SPC | `[10,0]` | SPC | `[10,1]` | ALT |
| `[10,2]` | --- | `[10,3]` | --- | `[10,4]` | WIN | `[10,5]` | CTRL |
| `[5,0]` | HOME | `[5,4]` | PGUP | `[5,2]` | PGDN | `[5,1]` | END |
| `[5,3]` | click (KC_NO) | `[11,4]` | LEFT | `[11,5]` | RIGHT | `[11,3]` | DOWN |
| `[11,2]` | UP | `[11,1]` | click (KC_NO) | | | | |

### Layer 1 (hold right Space)

Tap right Space = Space. Hold it to activate layer 1; unlisted keys are transparent.

| Row | Left half | Right half |
|-----|-----------|------------|
| 0 | `F1`-`F5` | `F6`-`F10`, `Del` |
| 1 | Prev, Play/Pause, Next, Vol-, Vol+ | Home, PgUp, Up, PgDn, End |
| 2 | `F11`, `F12`, Mute | Left, Down, Right (J K L), Enter |
| 3 | `[` `]` `-` `=` `` ` `` | |

## 🔨 Building

### Prerequisites

- [QMK Firmware](https://github.com/qmk/qmk_firmware) installed
- QMK CLI tools installed (`qmk setup`)
- AVR GCC toolchain (included with QMK)

### Build Command

From the QMK firmware root directory:

```bash
qmk compile -kb do52pro -km default
```

The compiled firmware will be available at:
```
qmk_firmware/do52pro_default.hex
```

### Build Options

The keyboard uses the following QMK features:
- Soft serial over D0 (AVR bitbang driver, default)
- `EXTRAKEY_ENABLE = yes` (media keys support)
- `CONSOLE_ENABLE = no` (debugging disabled by default)

## 📤 Flashing

### Caterina Bootloader (Recommended)

1. Run `qmk flash -kb do52pro -km default`. It waits for the bootloader.
2. **Enter bootloader mode**: short `RST` to `GND` twice quickly on the Pro Micro.
   The bootloader stays active for about 8 seconds; `qmk flash` writes the firmware and verifies it.
3. Repeat for the other half (both halves need the same firmware).

### QMK Toolbox

1. Open QMK Toolbox
2. Select `do52pro_default.hex`
3. Put the keyboard in bootloader mode
4. Click "Flash"

### Handedness Configuration

This build is configured as **MASTER_RIGHT** (USB connected to the right half).

To change to **MASTER_LEFT**, edit `config.h`:

```c
#define MASTER_LEFT
// #define MASTER_RIGHT
```

Then rebuild and flash both halves.

## ⚙️ Configuration

### Keymap Customization

Edit `keymaps/default/keymap.c` to customize your layout:

```c
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_5x6(
        // Your custom layout here
        ...
    )
};
```

### Enable Debugging

To enable debugging output, edit `rules.mk`:

```makefile
CONSOLE_ENABLE = yes
```

And `config.h`:

```c
#define SERIAL_DEBUG
```

Then use `qmk console` to view debug messages.

### USB IDs

Default USB IDs are defined in `config.h`:
- **Vendor ID**: `0xFEED`
- **Product ID**: `0x0000`

Change these if needed to avoid conflicts.

## 🐛 Troubleshooting

### Right Half Not Working

1. **Check serial connection**:
   - Ensure the TRRS cable is fully inserted (serial on D0)
   - Verify the connection is not loose

2. **Check handedness**:
   - Make sure `MASTER_LEFT` or `MASTER_RIGHT` matches your USB connection
   - Flash both halves with the same firmware

3. **Check power**:
   - Ensure both halves are powered
   - Right half should be powered via TRRS cable or USB

### DPAD Not Working

1. **Check DPAD wiring**:
   - DPAD common is F5 (row 5 for left, row 11 for right)
   - Check the jumpers match the side (see schematic)

2. **Check matrix scan**:
   - DPAD is integrated into the matrix
   - Use `qmk console` to verify key presses are detected

### Keys Not Registering

1. **Check diode direction**:
   - Keyboard uses COL2ROW configuration
   - Verify diodes are oriented correctly

2. **Check matrix pins**:
   - Compare your wiring with the pin mapping above
   - Left half columns: D3, D2, D1, D4, C6, D7; right half: D7, C6, D4, D1, D2, D3

3. **Enable debug**:
   - Enable `CONSOLE_ENABLE` and `SERIAL_DEBUG`
   - Use `qmk console` to see matrix scan results

### Build Errors

1. **Submodule issues**:
   ```bash
   git submodule update --init --recursive
   ```

2. **Clean build**:
   ```bash
   qmk clean
   qmk compile -kb do52pro -km default
   ```

## 📚 Additional Resources

- [QMK Documentation](https://docs.qmk.fm/)
- [QMK Discord](https://discord.gg/qmk)
- [ATmega32U4 Datasheet](https://ww1.microchip.com/downloads/en/DeviceDoc/Atmel-7766-8-bit-AVR-ATmega16U4-32U4_Datasheet.pdf)

## 📝 License

See [LICENSE](LICENSE) file for details.

## 👤 Maintainer

- **Maintainer**: fifounet92-by-chatgpt
- **Manufacturer**: YK

## 🙏 Acknowledgments

- QMK Firmware team
- Arduino Pro Micro community
- All contributors to the split keyboard ecosystem

---

**Made with ❤️ for the mechanical keyboard community**
