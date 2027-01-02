# York

A [Miryoku](https://github.com/manna-harbour/miryoku)-style Colemak-DH keymap for
the Corne (crkbd) v1 to v3, with Pro Micro controllers. The clipboard keys use Mac
shortcuts.

## Get the firmware

Every push builds the firmware on GitHub. Open the
[latest builds](../../actions/workflows/build.yml), pick a run, and download
`york-corne-firmware` under Artifacts. Artifacts expire, so if there isn't one, use
**Run workflow** to make a new build.

To build locally instead, using the QMK release set in
[build.yml](.github/workflows/build.yml):

1. Clone this repo into `keyboards/crkbd/keymaps/york`.
2. Run `qmk compile -kb crkbd/rev1 -km york`.

## Flash it

Both halves need the same firmware.

1. Unplug USB, then disconnect the cable between the halves. Never plug or unplug
   that cable while the keyboard has power.
2. Open the `.hex` file in [QMK Toolbox](https://qmk.fm/toolbox) and turn on
   auto-flash.
3. Plug in one half and press its reset button (twice quickly if once doesn't work).
4. Repeat for the other half.
5. Unplug USB, reconnect the halves, then plug USB into the left half.

## Layers

### Base

```text
|  `   |  Q   |  W   |  F   |  P   |  B   |    |  J   |  L   |  U   |  Y   |  '   | Dict |
|  [   |  A   |  R   |  S   |  T   |  G   |    |  M   |  N   |  E   |  I   |  O   |  =   |
|  ]   |  Z   |  X   |  C   |  D   |  V   |    |  K   |  H   |  ,   |  .   |  /   |  ;   |
                     | Esc  |Space | Tab  |    |Enter | Bspc | Del  |
```

Hold a home row key for a modifier. From the pinky in, both hands are Ctrl, Alt, Cmd,
Shift. Hold a thumb key for a layer:

| Hold | Layer |
|---|---|
| Esc | Function keys |
| Space | Numbers |
| Tab | Symbols |
| Enter | Mouse |
| Backspace | Navigation |
| Delete | Media |

The outer columns do nothing on these layers, so they're left out below. `Boot` puts
the keyboard into flashing mode.

### Navigation (hold Backspace)

```text
| PgUp | Home |  Up  | End  | Ins  |    |      |      |      |      | Boot |
| PgDn | Left | Down |Right | Caps |    |      |Shift | Cmd  | Alt  | Ctrl |
| Undo | Cut  | Copy |Paste | Redo |    |      |      |      |AltGr |      |
              | Esc  |Space | Tab  |    |      |      |      |
```

### Mouse (hold Enter)

```text
| WhUp | WhLt |  Up  | WhRt |      |    |      |      |      |      | Boot |
| WhDn | Left | Down |Right |      |    |      |Shift | Cmd  | Alt  | Ctrl |
| Undo | Cut  | Copy |Paste | Redo |    |      |      |      |AltGr |      |
              | MClk | LClk | RClk |    |      |      |      |
```

### Media (hold Delete)

```text
|      |      | Vol+ |      |      |    |      |      |      |      | Boot |
|      | Prev | Vol- | Next |      |    |      |Shift | Cmd  | Alt  | Ctrl |
|      |      |      |      |      |    |      |      |      |AltGr |      |
              | Mute | Play | Stop |    |      |      |      |
```

### Numbers (hold Space)

```text
|  1   |  2   |  3   |  4   |  5   |    |  6   |  7   |  8   |  9   |  0   |
| Ctrl | Alt  | Cmd  |Shift |      |    |  =   |  4   |  5   |  6   |  ;   |
|      |AltGr |      |      |      |    |  \   |  1   |  2   |  3   |  `   |
              |      |      |      |    |  -   |  .   |  0   |
```

### Symbols (hold Tab)

```text
| Boot |      |      |      |      |    |  {   |  &   |  *   |  (   |  }   |
| Ctrl | Alt  | Cmd  |Shift |      |    |  +   |  $   |  %   |  ^   |  :   |
|      |AltGr |      |      |      |    |  |   |  !   |  @   |  #   |  ~   |
              |      |      |      |    |  _   |  (   |  )   |
```

### Function keys (hold Esc)

```text
| Boot |      |      |      |      |    |PrtSc |  F7  |  F8  |  F9  | F12  |
| Ctrl | Alt  | Cmd  |Shift |      |    |ScrLk |  F4  |  F5  |  F6  | F11  |
|      |AltGr |      |      |      |    |Pause |  F1  |  F2  |  F3  | F10  |
              |      |      |      |    |Enter | Bspc | Menu |
```

**Caps Word:** hold both home row Shifts (T and N) to type one word in capitals. It
turns off at the end of the word.

**Dictation (`Dict`, top right):** holds Right Command, which is the default dictation
shortcut for Quick write in the Claude desktop app on a Mac. Hold the key to talk, or tap
it to start and tap again to stop. While it's locked on, any other key only stops it, and
Esc cancels the dictation. It unlocks by itself after two minutes. `\` is on the numbers
layer.

## Tuning the home row mods

These settings are in [config.h](config.h):

| Problem | Change |
|---|---|
| Shortcuts fire by accident while typing | Raise `TAPPING_TERM` (try 230) |
| Modifiers take too long | Lower `TAPPING_TERM` (try 180) |
| Symbols like ø appear while typing | Raise `ALT_TAPPING_TERM` |
| Ctrl, Alt or Cmd doesn't trigger right after a letter | Lower `FLOW_TAP_TERM` (try 50) |
| Shift+click or Ctrl+click lags | Uncomment `SPECULATIVE_HOLD` |

A home row key becomes its modifier once you've held it for `TAPPING_TERM` (200 ms), or
`ALT_TAPPING_TERM` (350 ms) for Alt. For a shortcut on one hand, wait that long before
pressing the second key.

## License

GPL-2.0-or-later. The layout is based on
[Miryoku](https://github.com/manna-harbour/miryoku) (GPL-2.0+).
