#pragma once

// default but used in macros
#undef TAPPING_TERM
#define TAPPING_TERM 200

// Home row mods.
#define PERMISSIVE_HOLD    // Settle as hold when another key is tapped inside it.
#define CHORDAL_HOLD       // ...but only for keys on the opposite hand.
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
