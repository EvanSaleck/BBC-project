#include "../../includes/config.h"
#include "./mpu_manager.h"

s_sensor setupSensor(Adafruit_MPU6050* mpu) // Utilisation du pointeur OK
{
    s_sensor sensor;
    
    Wire.begin(6, 7);

    if (!mpu->begin()) {
        DEBUG_PRINT("Erreur critique : MPU6050 non trouvé !");
        while (1) delay(10);
    }

    mpu->setAccelerometerRange(MPU6050_RANGE_16_G);
    mpu->setGyroRange(MPU6050_RANGE_2000_DEG);
    
    sensors_event_t accelerometer, gyroscope, temp;

    float averagex = 0, averagey = 0, averagez = 0;
    float gaveragex = 0, gaveragey = 0, gaveragez = 0;

    DEBUG_PRINT("Debut de la calibration... Ne pas bouger !");

    for (int i = 0; i < LOOP_NUMBER; i++)
    {
        Serial.printf("Calibration : %d / %d \r", i + 1, LOOP_NUMBER);

        // CORRECTION ICI : mpu->
        mpu->getEvent(&accelerometer, &gyroscope, &temp);

        averagex += accelerometer.acceleration.x;
        averagey += accelerometer.acceleration.y;
        averagez += accelerometer.acceleration.z;
        
        gaveragex += gyroscope.gyro.x;
        gaveragey += gyroscope.gyro.y;
        gaveragez += gyroscope.gyro.z;

        delay(10); 
    }

    sensor.ax = averagex / LOOP_NUMBER;
    sensor.ay = averagey / LOOP_NUMBER;
    sensor.az = averagez / LOOP_NUMBER;
    sensor.gx = gaveragex / LOOP_NUMBER;
    sensor.gy = gaveragey / LOOP_NUMBER;
    sensor.gz = gaveragez / LOOP_NUMBER;

    DEBUG_PRINT("\nCalibration terminee !");
    return sensor;
}