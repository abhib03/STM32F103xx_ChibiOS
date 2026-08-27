#include "ch.h"
#include "hal.h"

int main(void) {
    halInit();
    chSysInit();

    palSetPadMode(GPIOA, 5, PAL_MODE_OUTPUT_PUSHPULL);

    while (true) {
        palSetPad(GPIOA, 5);      // LED on
        chThdSleepMilliseconds(500);
        palClearPad(GPIOA, 5);    // LED off
        chThdSleepMilliseconds(500);
    }
}
