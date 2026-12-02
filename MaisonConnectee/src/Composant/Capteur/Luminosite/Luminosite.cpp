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
    eclairement = brut * 100.0 / 1023.0;        // converti en pourcentage
    return eclairement;
}