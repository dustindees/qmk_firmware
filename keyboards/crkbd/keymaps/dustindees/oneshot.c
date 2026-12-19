// Taken from here: https://github.com/callum-oakley/qmk_firmware/blob/d63988caaf86217cfddf903c2c32dc042a8ef4da/users/callum/oneshot.c
#include "oneshot.h"

#include QMK_KEYBOARD_H
#define ONESHOT_SHIFT_TIMEOUT 200
#define ONESHOT_SHIFT_MOD KC_LSFT

static uint16_t shift_timer = 0;

void oneshot_shift_task(oneshot_state *state) {
    if (*state == os_up_queued &&
        timer_elapsed(shift_timer) >= ONESHOT_SHIFT_TIMEOUT) {
        *state = os_up_unqueued;
        unregister_code(ONESHOT_SHIFT_MOD);
    }
}

bool update_oneshot(oneshot_state *state, bool *sent_keycode, uint16_t mod, uint16_t trigger, uint16_t keycode, keyrecord_t *record) {

        // Check whether the queued Shift modifier has expired.
    if (mod == ONESHOT_SHIFT_MOD) {
        oneshot_shift_task(state);
    }

    if (keycode == trigger) {
        if (record->event.pressed) {
            if (*state == os_up_unqueued) {
                register_code(mod);
            }
            *state = os_down_unused;
        } else {
            switch (*state) {
                case os_down_unused:
                    *state = os_up_queued;
                    // Start the timer when Shift is queued.
                    if (mod == ONESHOT_SHIFT_MOD) {
                        shift_timer = timer_read();
                    }
                    break;
                case os_down_used:
                    *state = os_up_unqueued;
                    unregister_code(mod);
                    break;
                default:
                    break;
            }
        }
        return false;
    }

    if (record->event.pressed) {
        if (is_oneshot_cancel_key(keycode) && *state != os_up_unqueued) {
            *state = os_up_unqueued;
            unregister_code(mod);
        }

        if (!is_oneshot_ignored_key(keycode)) {
            switch (*state) {
                case os_down_unused:
                    if (!*sent_keycode) {
                        register_code16(keycode);
                        *sent_keycode = true;
                    }
                    *state = os_down_used;
                    return true;  // Key manually sent
                case os_up_queued:
                    if (!*sent_keycode) {
                        register_code16(keycode);
                        *sent_keycode = true;
                    }
                    *state = os_up_unqueued;
                    unregister_code(mod);
                    return true;  // Key manually sent
                default:
                    break;
            }
        }
    }

    return false;  // Let QMK handle it
}
