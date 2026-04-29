#ifndef TYPES_H
#define TYPES_H

#include <time.h>

// Accelerometer & Gyroscope Init (Enables to store calibrated datas)
struct s_sensor
{
  // Accelerometer
  float ax;
  float ay;
  float az;
  
  // Gyroscope
  float gx;
  float gy;
  float gz;
};

// OBD Data structure
struct s_obd
{
  int rpm;
  int speed;
  float coolant_temp;
  float engine_load;
};

// Structure which formalize every datas
struct s_sensor_datas
{
  s_sensor accelerometer;
  s_sensor gyroscope;
  s_obd obd;
  unsigned long timestamp;
};

#endif