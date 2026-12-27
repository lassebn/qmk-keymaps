# Wireless Voyager

This layout adapts the Atreus QMK keymap to the Wireless Voyager. The outer
column modifiers are ordinary keys; only the layer keys use tap/hold.

```
Ctrl  Q    W    E    R    T           Y    U    I    O    P    Ctrl
Cmd   A    S    D    F    G           H    J    K    L    ;    Cmd
Shift Z    X    C    V    B           N    M    ,    .    /    Shift
Esc   Alt  --   --   --   Bksp        =    --   -    '    --   Enter

                  Esc/NAV  Tab/NUM  Space/FN  Enter
```

In the diagram `--` means an unassigned key. A thumb key marked `tap/hold`
types the first action when tapped and activates the second layer when held.
The tapping term starts at 250 ms, matching the hold timeout in the current
Atreus firmware. QMK's permissive hold lets a completed keypress inside the
thumb hold activate the layer sooner. This is not equivalent to the Atreus
Qukeys overlap and prior-interval settings, so adjust it after trying the
keyboard. Atreus live timing changes are temporary and may differ from its
compiled settings.

The NUM, NAV and FN layers retain the Atreus positions relative to the letter
keys. In the following diagrams `..` means transparent (use the base key).

```
NUM (hold Tab)
..  ..  @  {  }  &       /  7  8  9  ..  ..
..  ..  $  (  )  ~       |  4  5  6  .   ..
..  Shift ^  [  ]  `     \  1  2  3  0   ..
..  ..  .. .. .. ..      .. 0  .  =  ..  ..

NAV (hold Esc)
..  ..  ..  ..  ..  ..   PgUp  Cmd+Left  Up    Cmd+Right  ..  ..
..  ..  ..  ..  ..  ..   PgDn  Left      Down  Right      ..  ..
..  ..  ..  ..  ..  ..   ..    ..        ..    ..         ..  ..
..  ..  ..  ..  ..  ..   ..    ..        ..    ..         ..  ..

FN (hold Space)
..  ..   F9  F10 F11 F12   ..  Vol-  ..     Vol+  ..  ..
..  ..   F5  F6  F7  F8    ..  Prev  Play   Next  ..  ..
..  ..   F1  F2  F3  F4    ..  ..    ..     ..    ..  ..
..  BLE  ..  ..  ..  ..    ..  ..    ..     ..    ..  Boot
```

The thumb keys are transparent on each layer. Cmd+Left/Right moves to line
start/end on macOS. On NUM, the period is a plain key rather than the old
Atreus period/Cmd mod-tap; Cmd has its own outer-column key.

Hold Space (FN) and press Alt to open the Bluetooth device menu. Hold Space
and press the rightmost Enter to enter the bootloader. Symbols assume a US
keyboard layout on the host.

## Oryx

The diagrams above can be used to enter the layout manually in Oryx. The
`keymap.json` file enables QMK modules; it is not an Oryx layout export. No
supported way to import this QMK keymap into Oryx has been verified.

## Build

This target requires ZSA's QMK fork and its wireless module; the repository's
older upstream QMK submodule does not support it. With the QMK CLI, ARM
toolchain and QMK dependencies installed:

```sh
git clone https://github.com/zsa/qmk_firmware.git zsa-qmk
cd zsa-qmk
git checkout 677f1bb8272a2ae591e95acde14afbc52b7c42fb
git submodule update --init --recursive
ln -s "$HOME/source/qmk-keymaps/wireless_voyager" keyboards/zsa/wireless_voyager/keymaps/lassebn
qmk compile -kb zsa/wireless_voyager -km lassebn
```

This layout has not yet been compiled or tested on the keyboard. Keep the
original firmware/layout available and verify wired operation, Bluetooth
pairing, and the thumb positions when the keyboard arrives.
