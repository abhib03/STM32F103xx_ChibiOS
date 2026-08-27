/*
#include "ch.h"
#include "hal.h"

#define LED1    5U
#define LED2    6U
#define LED3    7U

int main(void) {
    halInit();
    chSysInit();

    palSetPadMode(GPIOA, LED1, PAL_MODE_OUTPUT_PUSHPULL);
    palSetPadMode(GPIOA, LED2, PAL_MODE_OUTPUT_PUSHPULL);
    palSetPadMode(GPIOA, LED3, PAL_MODE_OUTPUT_PUSHPULL);

    while (true) {
        palSetPad(GPIOA, LED1);
        chThdSleepMilliseconds(200);
        palClearPad(GPIOA, LED1);

        palSetPad(GPIOA, LED2);
        chThdSleepMilliseconds(200);
        palClearPad(GPIOA, LED2);

        palSetPad(GPIOA, LED3);
        chThdSleepMilliseconds(200);
        palClearPad(GPIOA, LED3);
    }
}
*/

#include "ch.h"
#include "hal.h"

static const ioline_t leds[] = {
    PAL_LINE(GPIOA, 5U),
    PAL_LINE(GPIOA, 6U),
    PAL_LINE(GPIOA, 7U)
};

#define NUM_LEDS (sizeof(leds) / sizeof(leds[0]))

int main(void) {
    halInit();
    chSysInit();

    for (unsigned i = 0; i < NUM_LEDS; i++) {
        palSetLineMode(leds[i], PAL_MODE_OUTPUT_PUSHPULL);
    }

    while (true) {
        for (unsigned i = 0; i < NUM_LEDS; i++) {
            palSetLine(leds[i]);
            chThdSleepMilliseconds(200);
            palClearLine(leds[i]);
        }
    }
}
