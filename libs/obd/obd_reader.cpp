#include "../../includes/config.h"
#include "obd_reader.h"

bool setupOBD() {
    DEBUG_PRINT("OBD Reader - Initialisation...");

    // 1. Configuration du timing (500 kbps = Standard OBD)
    twai_timing_config_t t_config = TWAI_TIMING_CONFIG_500KBITS();
    
    // 2. Configuration des filtres (On accepte TOUT pour le test)
    twai_filter_config_t f_config = TWAI_FILTER_CONFIG_ACCEPT_ALL();
    
    // 3. Configuration générale (Pins et mode)
    twai_general_config_t g_config = TWAI_GENERAL_CONFIG_DEFAULT(CAN_TX, CAN_RX, TWAI_MODE_NORMAL);

    // Initialisation du pilote
    if (twai_driver_install(&g_config, &t_config, &f_config) != ESP_OK) {
        DEBUG_PRINT("Echec de l'installation du pilote TWAI.");
        return false;
    }

    // Démarrage du pilote
    if (twai_start() != ESP_OK) {
        DEBUG_PRINT("Echec du demarrage du pilote TWAI.");
        return false;
    }

    DEBUG_PRINT("Pilote TWAI demarre. Ecoute en cours...");
    return true;
}
