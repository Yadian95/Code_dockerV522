#include <stdio.h>
#include "main.h"

void app_main(void)
{

    while (1)
    {
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}