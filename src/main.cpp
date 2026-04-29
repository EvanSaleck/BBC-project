#include <Arduino.h>
#include "../includes/config.h"
#include "../includes/types.h"
#include "../libs/obd/obd_reader.h"
#include "../libs/sensors/mpu_manager.h"
#include "../libs/storage/sd_manager.h"

Adafruit_MPU6050 mpu;
s_sensor sensor_offsets;

void setup() {
    DEBUG_BEGIN(115200);
    while(!Serial);

    DEBUG_PRINT("BBC Project - Starting...");

    // Initialize SD Card
    if (!setupSD()) {
        DEBUG_PRINT("SD Init Failed!");
    }

    // Initialize MPU6050
    sensor_offsets = setupSensor(&mpu);

    // Initialize OBD Reader
    if (!setupOBD()) {
        DEBUG_PRINT("OBD Init Failed!");
    }

    DEBUG_PRINT("Initialization complete.");
}

void loop() {
    s_sensor_datas current_data;
    
    // Read OBD data
    current_data.obd = readOBD();
    
    // Read MPU data (simplified - usually you'd apply offsets here)
    sensors_event_t a, g, temp;
    mpu.getEvent(&a, &g, &temp);
    
    current_data.accelerometer.ax = a.acceleration.x - sensor_offsets.ax;
    current_data.accelerometer.ay = a.acceleration.y - sensor_offsets.ay;
    current_data.accelerometer.az = a.acceleration.z - sensor_offsets.az;
    
    current_data.gyroscope.gx = g.gyro.x - sensor_offsets.gx;
    current_data.gyroscope.gy = g.gyro.y - sensor_offsets.gy;
    current_data.gyroscope.gz = g.gyro.z - sensor_offsets.gz;
    
    current_data.timestamp = millis();

    // Log data if RPM is detected or at intervals
    if (current_data.obd.rpm > 0) {
        char buf[100];
        snprintf(buf, sizeof(buf), "RPM:%d, SPD:%d, ACCEL:%.2f,%.2f,%.2f", 
                 current_data.obd.rpm, current_data.obd.speed,
                 current_data.accelerometer.ax, current_data.accelerometer.ay, current_data.accelerometer.az);
        writeData(buf);
    }

    delay(100);
}