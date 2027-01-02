#pragma once

// default but used in macros
#undef TAPPING_TERM
#define TAPPING_TERM 200

// Home row mods.
// A key becomes a modifier or layer only once it has been held for TAPPING_TERM.
// Don't add PERMISSIVE_HOLD: it fired shortcuts during fast typing ("a" then Space
// sent Ctrl+Space).
#define TAPPING_TERM_PER_KEY
#define ALT_TAPPING_TERM 350 // Longer, so a slow R or I can't type symbols like ø.
#define CHORDAL_HOLD       // Same-hand keys pressed before then are always letters.
#define FLOW_TAP_TERM 75   // Counts from the last key release. Lower it if mods get missed.
// #define SPECULATIVE_HOLD // Uncomment for instant Shift/Ctrl + mouse click.

// Rapid switch from tap to hold, disables double tap hold auto-repeat.
// (Replaces TAPPING_FORCE_HOLD.)
#define QUICK_TAP_TERM 0

// Caps Word: hold both home row Shifts. No idle timeout, as before.
#define BOTH_SHIFTS_TURNS_ON_CAPS_WORD
#define CAPS_WORD_IDLE_TIMEOUT 0

// Mouse key speed and acceleration.
#undef MOUSEKEY_DELAY
#define MOUSEKEY_DELAY          0
#undef MOUSEKEY_INTERVAL
#define MOUSEKEY_INTERVAL       16
#undef MOUSEKEY_WHEEL_DELAY
#define MOUSEKEY_WHEEL_DELAY    0
#undef MOUSEKEY_MAX_SPEED
#define MOUSEKEY_MAX_SPEED      6
#undef MOUSEKEY_TIME_TO_MAX
#define MOUSEKEY_TIME_TO_MAX    64
