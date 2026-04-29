#ifndef OBD_READER_H
#define OBD_READER_H

#include "driver/twai.h"
#include "../../includes/types.h"

/**
 * @brief Initialize the TWAI (CAN) driver for OBD-II communication.
 * 
 * @return true if initialization was successful, false otherwise.
 */
bool setupOBD();

/**
 * @brief Read and decode OBD data from the CAN bus.
 * 
 * @return s_obd structure containing the latest decoded values.
 */
s_obd readOBD();

#endif
