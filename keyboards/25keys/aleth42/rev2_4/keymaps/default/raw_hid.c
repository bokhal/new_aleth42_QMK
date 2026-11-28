#include QMK_KEYBOARD_H

#include "raw_hid.h"

void raw_hid_receive(uint8_t *data, uint8_t length) {

    if (length < 2) {
        return;
    }

    switch (data[0]) {

        case 0x01:
            // GET_STATE
            data[0] = 0x81;
            data[1] = 0x01;

            raw_hid_send(data, length);
            break;

        default:
            break;
    }
}
