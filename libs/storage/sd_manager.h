#ifndef SD_MANAGER_H
#define SD_MANAGER_H

#include <SPI.h>
#include <SD.h>

// TODO : Define new datatype to store the data.
bool setupSD();
void writeData(char* data);
void exportDataToSerial();

#endif