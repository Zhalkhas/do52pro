#pragma once

// USB Device descriptor parameters
#define VENDOR_ID    0xFEED  // Valeur par défaut QMK, change si nécessaire
#define PRODUCT_ID  0x0000  // Valeur par défaut QMK, change si nécessaire
#define DEVICE_VER   0x0001  // Version du firmware
#define MANUFACTURER "YK"
#define PRODUCT      "do52pro"

// SERIAL_PIN est défini dans keyboard.json, pas besoin de le mettre ici

// DPAD: commun sur F5 (ligne 5/11 de la matrice), défini dans keyboard.json

// Handedness simple pour démarrer (change si besoin)
// Si ta moitié droite est branchée en USB, passe à MASTER_RIGHT.
// #define MASTER_LEFT
#define MASTER_RIGHT

// Désactiver les messages de débogage du transport série
// #define SERIAL_DEBUG
