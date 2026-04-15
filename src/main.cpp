#include <Arduino.h>    
#include "../includes/config.h"
#include "../libs/storage/sd_manager.h"

void setup() {
    // Initialisation du Serial pour le debug
    Serial.begin(115200);
    delay(2000);
    Serial.println("\n--- TEST UNITAIRE SD ---");

    // 1. Test du setup
    if (setupSD()) {
        Serial.println("STEP 1: Setup SD OK");
    } else {
        Serial.println("STEP 1: Setup SD FAILED");
        while(1); // Stop si erreur
    }

    // 2. Test d'écriture
    Serial.println("STEP 2: Writing 5 test lines...");
    for (int i = 1; i <= 5; i++) {
        char msg[50];
        snprintf(msg, sizeof(msg), "Test increment n%d", i);
        writeData(msg);
        delay(100); 
    }
    Serial.println("Writing done.");

    // 3. Test de lecture (Export)
    Serial.println("STEP 3: Exporting data from SD :");
    Serial.println("--------------------------------");
    exportDataToSerial();
    Serial.println("--------------------------------");
    Serial.println("Test terminé !");
}

void loop() {
    // Rien ici pour le test
}