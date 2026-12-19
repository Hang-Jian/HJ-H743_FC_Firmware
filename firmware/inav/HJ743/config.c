// DRAFT - defaults TBD after flight test (sensor alignment, serial functions, scales).
#include <stdint.h>
#include "platform.h"
#include "config/config_master.h"
#include "config/feature.h"
#include "io/serial.h"
#include "fc/config.h"
void targetConfiguration(void)
{
    serialConfigMutable()->portConfigs[3].functionMask = FUNCTION_GPS;
    serialConfigMutable()->portConfigs[7].functionMask = FUNCTION_ESCSERIAL;
}
