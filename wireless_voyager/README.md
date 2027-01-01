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
Esc*  --   --   --   --   --          --   --   -    '    --   Enter*

                  Bksp/NAV  Tab/NUM  Space/FN  Enter/DK

* Esc/Option and Enter/Option

NAV (hold Backspace thumb)
..  ..  2/3 L   2/3 C  2/3 R   Next display   PgUp  Cmd+Left  Up    Cmd+Right  Del ..
..  ..  1/3 L   1/3 C  1/3 R   Prev display   PgDn  Left      Down  Right      ..  ..
..  ..  Half L  Max    Half R  ..             ..    Opt+Left  ..    Opt+Right  ..  ..
..  ..  ..      ..     ..      ..             ..    ..        ..    ..         ..  ..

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

DK (hold Enter thumb)
..  ..  ..  æ   ..  ..       ..  ..  ..  ø   ..  å
..  å   ..  ..  ..  ..       ..  ..  ..  ..  æ   ø
..  ..  ..  ..  ..  ..       ..  ..  ..  ..  ..  ..
..  ..  ..  ..  ..  ..       ..  ..  ..  ..  ..  ..

                  Opt+Bksp  ..  ..  ..
```

- Both Shift keys together toggle Caps Lock.
- DK has æ, ø and å in their Danish positions and on E, O and A. The keys send
  Option+`'`, Option+O and Option+A, so they need the macOS ABC layout.
  Option+Backspace deletes a word.
- The left hand on NAV moves windows with
  [Rectangle](https://github.com/rxhanson/Rectangle), using its own default
  shortcuts (not the Spectacle set): two thirds, thirds, halves, maximize, and
  next/previous display.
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
| Enter/DK thumb, DK keys, Esc/Option, Enter/Option, Reset, KB Off | `#ff6a00` |
| Ctrl, Shift, lighting controls | `#404040` |
| Backspace/NAV thumb, NAV keys | `#00a0ff` |
| Rectangle keys on NAV | `#004066` |
| Tab/NUM thumb, digits | `#ffd000` |
| NUM symbols | `#665300` |
| Space/FN thumb, F-keys, media | `#ffffff` |
