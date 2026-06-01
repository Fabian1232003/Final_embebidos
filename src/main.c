#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <stdint.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"
#include "freertos/semphr.h"
#include "freertos/event_groups.h"

#include "esp_system.h"
#include "esp_log.h"
#include "esp_err.h"
#include "esp_timer.h"
#include "esp_mac.h"

#include "nvs_flash.h"
#include "nvs.h"

#include "driver/gpio.h"
#include "driver/uart.h"
#include "driver/i2c.h"
#include "driver/spi_master.h"
#include "driver/spi_slave.h"

#include "driver/adc.h"
#include "esp_adc_cal.h"
#include "driver/dac.h"

#include "driver/ledc.h"
#include "driver/timer.h"
#include "driver/rmt.h"
#include "driver/pcnt.h"
#include "driver/touch_pad.h"

#include "esp_event.h"
#include "esp_rom_sys.h"

#include <stdio.h>
#include <string.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "esp_log.h"
#include "esp_err.h"
#include "esp_bt.h"
#include "nvs_flash.h"

#include "driver/gpio.h"

#include "nimble/nimble_port.h"
#include "nimble/nimble_port_freertos.h"

#include "host/ble_hs.h"
#include "host/ble_gap.h"
#include "host/ble_gatt.h"
#include "host/ble_uuid.h"

#include "services/gap/ble_svc_gap.h"
#include "services/gatt/ble_svc_gatt.h"



void app_main(){

    while(1){
    }
        
}









// git init
// git add .
// git commit -m "Entrega examen"
// git branch -M main
// git remote remove origin 2> /dev/null
// git remote add origin https://github.com/Fabian1232003/Final_embebidos.git
// git push -u origin main --force