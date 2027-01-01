# Wireless Voyager

This layout lives in Oryx, ZSA's configurator, and is edited and flashed from
there: [lassebn](https://configure.zsa.io/wireless-voyager/layouts/mJzjX/latest/0)
(private, so the link needs the owner's login).

There is no keymap code here. The diagrams below are a reference copy from
1 January 2027; if they disagree with Oryx, Oryx is right.

## Layers

Adapted from the [Atreus keymap](../atreus/keymap.c). `--` is an unassigned key
and `..` is transparent (uses the base key). Thumb keys marked `tap/hold` type
the first action when tapped and activate the second when held.

```
BASE
Ctrl  Q    W    E    R    T           Y    U    I    O    P    Ctrl
Cmd   A    S    D    F    G           H    J    K    L    ;    Cmd
Shift Z    X    C    V    B           N    M    ,    .    /    Shift
Esc   --   --   --   --   Bksp        --   --   -    '    --   Enter

                  Esc/NAV  Tab/NUM  Space/FN  Enter/Option

NAV (hold Esc thumb)
..  ..  ..  ..  ..  ..   PgUp  Cmd+Left  Up    Cmd+Right  Del ..
..  ..  ..  ..  ..  ..   PgDn  Left      Down  Right      ..  ..
..  ..  ..  ..  ..  ..   ..    ..        ..    ..         ..  ..
..  ..  ..  ..  ..  ..   ..    ..        ..    ..         ..  ..

NUM (hold Tab thumb)
..  !   @  {  }  &       /  7  8  9  =   ..
..  #   $  (  )  ~       |  4  5  6  .   ..
..  %   ^  [  ]  `       \  1  2  3  0   ..
..  ..  .. .. .. ..      :  ,  -  *  ..  ..

FN (hold Space thumb)
KB Off  ..  F9  F10  F11  F12    ..     Vol-    Mute    Vol+   ..      Reset
..      ..  F5  F6   F7   F8     ..     Rewind  Play    FFwd   ..      ..
..      ..  F1  F2   F3   F4     Red    Green   Blue    ..     ..      ..
..      ..  ..  ..   ..   ..     LED+   LED-    Stop    Anim   Colors  Lights

                  ..  Bluetooth menu  ..  ..
```

- Both Shift keys together toggle Caps Lock.
- Holding the Enter thumb gives Option, for æ (`'`), ø (`o`) and å (`a`) on the
  macOS ABC layout.
- Reset enters the bootloader for flashing. KB Off powers the keyboard off.
- On FN, Red/Green/Blue set the LED color, Stop and Anim stop and switch the
  animation, Colors toggles the theme below, and Lights toggles the lighting.
- The tapping term is 250 ms with permissive hold on.

## Colors

Lights are off by default, and each layer thumb key glows in the color of its
layer. The theme avoids relying on red against green.

| Keys | Color |
|---|---|
| Cmd, Bluetooth menu | `#0040ff` |
| Enter/Option thumb, Reset, KB Off | `#ff6a00` |
| Ctrl, Shift, lighting controls | `#404040` |
| Esc/NAV thumb, NAV keys | `#00a0ff` |
| Tab/NUM thumb, digits | `#ffd000` |
| NUM symbols | `#665300` |
| Space/FN thumb, F-keys, media | `#ffffff` |
