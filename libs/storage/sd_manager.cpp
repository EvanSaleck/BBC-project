#include "../../includes/config.h"
#include "sd_manager.h"

bool setupSD() {
    DEBUG_PRINT("SD module starting up !");
    SPI.begin(PIN_SD_SCK, PIN_SD_MISO, PIN_SD_MOSI, PIN_SD_CS);

    if (!SD.begin(PIN_SD_CS, SPI, 4000000)) {
        DEBUG_PRINT("Error: Please verify Format (FAT32) & cable setup");
        return false;
    }

    if (SD.cardType() == CARD_NONE) {
        DEBUG_PRINT("SD Error: No card detected");
        return false;
    }

    if (!SD.exists(SD_FILE_NAME)) {
        File dataFile = SD.open(SD_FILE_NAME, FILE_WRITE);
        if (dataFile) {
            dataFile.println("timestamp;message");
            dataFile.close();
        }
    }
    return true;
}

void writeData(char *data) {
    File file = SD.open(SD_FILE_NAME, FILE_APPEND); 
    if (file) {
        file.print(millis());
        file.print(";");
        file.println(data);
        file.close();
    } else {
        DEBUG_PRINT("Error: Could not open file for writing");
    }
}

void exportDataToSerial() {
    File file = SD.open(SD_FILE_NAME, FILE_READ);
    if (!file) return;

    char buf[SD_MAX_BUFFER_SIZE];
    while (file.available()) {
        int l = file.readBytesUntil('\n', buf, sizeof(buf) - 1);
        buf[l] = '\0';
        Serial.println(buf);
    }
    file.close();
}