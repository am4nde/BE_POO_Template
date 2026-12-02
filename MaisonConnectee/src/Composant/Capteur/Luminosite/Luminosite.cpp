#include "Luminosite.h"

// Constructeur
Luminosite::Luminosite(String n, int b) : Capteur(n)
{
    broche = b;
}

// Initialisation
void Luminosite::init()
{
    pinMode(broche, INPUT);
    eclairement = 0;
}

float Luminosite::getEclairement()
{
    int brut = analogRead(broche);              // 0 à 1023

    if (brut <= 0) {                            // noir total : évite la division par 0
        eclairement = 0;
        return eclairement;
    }
    if (brut >= 1023) brut = 1022;              // évite une résistance nulle

    // Résistance de la photorésistance en kΩ (le module a une résistance fixe de 10 kΩ)
    float R = (1023.0 - brut) * 10.0 / brut;

    // Conversion en lux (approximation pour la GL5528 du module)
    eclairement = 10.0 * pow(15.0 / R, 1.0 / 0.6);

    return eclairement;
}