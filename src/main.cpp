#include <Arduino.h>

void setup() {
    Serial.begin(115200);
    Serial.println("BBC Project - ESP32 Started!");
}

void loop() {
    Serial.println("Running...");
    delay(1000);
}
