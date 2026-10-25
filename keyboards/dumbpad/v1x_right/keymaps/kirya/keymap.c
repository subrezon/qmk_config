/* Copyright 2020 imchipwood
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [ 0 ] = LAYOUT(
    //┌────────┬────────┬────────┬────────┐
          TO(7), XXXXXXX, XXXXXXX,   TO(1),
    //├────────┼────────┼────────┼────────┤
        XXXXXXX,    KC_7,    KC_8,    KC_9,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX,    KC_4,    KC_5,    KC_6,
    //├────────┼────────┼────────┼────────┤
           KC_0,    KC_1,    KC_2,    KC_3, XXXXXXX
    //└────────┴────────┴────────┴────────┘ ^ encoder
    ),
    [ 1 ] = LAYOUT(
    //┌────────┬────────┬────────┬────────┐
          TO(0), XXXXXXX, XXXXXXX,   TO(2),
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX
    //└────────┴────────┴────────┴────────┘ ^ encoder
    ),
    [ 2 ] = LAYOUT(
    //┌────────┬────────┬────────┬────────┐
          TO(1), XXXXXXX, XXXXXXX,   TO(3),
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX
    //└────────┴────────┴────────┴────────┘ ^ encoder
    ),
    [ 3 ] = LAYOUT(
    //┌────────┬────────┬────────┬────────┐
          TO(2), XXXXXXX, XXXXXXX,   TO(4),
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX
    //└────────┴────────┴────────┴────────┘ ^ encoder
    ),
    [ 4 ] = LAYOUT(
    //┌────────┬────────┬────────┬────────┐
          TO(3), XXXXXXX, XXXXXXX,   TO(5),
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX
    //└────────┴────────┴────────┴────────┘ ^ encoder
    ),
    [ 5 ] = LAYOUT(
    //┌────────┬────────┬────────┬────────┐
          TO(4), XXXXXXX, XXXXXXX,   TO(6),
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX
    //└────────┴────────┴────────┴────────┘ ^ encoder
    ),
    [ 6 ] = LAYOUT(
    //┌────────┬────────┬────────┬────────┐
          TO(5), XXXXXXX, XXXXXXX,   TO(7),
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX
    //└────────┴────────┴────────┴────────┘ ^ encoder
    ),
    [ 7 ] = LAYOUT(
    //┌────────┬────────┬────────┬────────┐
          TO(6), QK_BOOT,  EE_CLR,   TO(0),
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
    //├────────┼────────┼────────┼────────┤
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX
    //└────────┴────────┴────────┴────────┘ ^ encoder
    )
};
