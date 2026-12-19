/*
This is the c configuration file for the keymap

Copyright 2012 Jun Wako <wakojun@gmail.com>
Copyright 2015 Jack Humbert

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#pragma once

//#define USE_MATRIX_I2C

//#define QUICK_TAP_TERM 0
//#define TAPPING_TERM 100
#define COMBO_TERM 35
#define TAPPING_TERM 200
//#define TAPPING_TERM_PER_KEY
#define FLOW_TAP_TERM 200
#define LEADER_TIMEOUT 500
#define LEADER_PER_KEY_TIMING
#define LEADER_KEY_STRICT_KEY_PROCESSING
#define RGBLIGHT_MAX_LAYERS 13
#define SPLIT_LAYER_STATE_ENABLE
#define RGBLIGHT_LAYERS
#define RGB_DI_PIN D3             // This is typical for Corne
#define SPLIT_TRANSPORT_MIRROR   // Optional: mirrors lighting effect to right half
#define RGBLIGHT_SPLIT
#undef RGBLED_SPLIT
#define RGBLED_SPLIT {18, 18}     // VERY important — tells QMK it’s a split layout!
// #define ONESHOT_TAP_TOGGLE 5  /* Tapping this number of times holds the key until tapped once again. */
// #define ONESHOT_TIMEOUT 3000  /* Time (in ms) before the one shot key is released */

//#define LED_CAPS_LOCK_PIN 24
//#define LED_PIN_ON_STATE 0
#define SPLIT_LED_STATE_ENABLE
#define SPLIT_TRANSACTION_IDS_USER CAPS_LED_SYNC

#ifdef RGBLIGHT_ENABLE
    #define RGBLIGHT_EFFECT_STATIC_LIGHT
    //#define RGBLIGHT_EFFECT_BREATHING
    #define RGBLIGHT_EFFECT_RAINBOW_MOOD
    #define RGBLIGHT_EFFECT_RAINBOW_SWIRL  // I like some of these
    #define RGBLIGHT_EFFECT_SNAKE  //snake is cool too, not perm though
    #define RGBLIGHT_EFFECT_KNIGHT
    #define RGBLIGHT_EFFECT_CHRISTMAS  //make a function to activate this quickly
    #define RGBLIGHT_EFFECT_STATIC_GRADIENT // pretty good for a perm one
    #define RGBLIGHT_EFFECT_RGB_TEST
    #define RGBLIGHT_EFFECT_ALTERNATING
    #define RGBLIGHT_EFFECT_TWINKLE
    #define RGBLIGHT_LIMIT_VAL 120
    #define RGBLIGHT_HUE_STEP 10
    #define RGBLIGHT_SAT_STEP 17
    #define RGBLIGHT_VAL_STEP 17
    #undef RGBLIGHT_ANIMATIONS
#endif
