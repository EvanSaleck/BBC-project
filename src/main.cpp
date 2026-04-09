#include <Arduino.h>
#include "../libs/test_lib.h"

void setup() {
    Serial.begin(115200);
    Serial.println("BBC Project - ESP32 Started!");
    ma_fonction();
}

void loop() {
    Serial.println("Running...");
    delay(1000);
}
