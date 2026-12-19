// DRAFT - reconstructed from HJ743 pinmap 2026-12-20, NOT upstream, must build & flight-test before submission.
#include <stdbool.h>
#include <stdint.h>
#include "platform.h"
#include "drivers/timer.h"
#include "drivers/timer_def.h"
// TODO complete timerHardware table: M1-M4 TIM1, M5-M6 TIM3, M7-M10 TIM4 (verify AF/DMA)
const timerHardware_t timerHardware[] = {
    { .tim = TIM1, .pin = PE14, .channel = TIM_Channel_4 },
    { .tim = TIM1, .pin = PE13, .channel = TIM_Channel_3 },
    { .tim = TIM1, .pin = PE11, .channel = TIM_Channel_2 },
    { .tim = TIM1, .pin = PE9,  .channel = TIM_Channel_1 },
};
const int timerHardwareCount = sizeof(timerHardware) / sizeof(timerHardware[0]);
