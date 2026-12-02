
#include "Temperature.h"

// Constructeur
Temperature::Temperature(String n) : Capteur(n)
{
}

// Initialisation
void Temperature::init()
{
    sht31.begin(0x44);
}

float Temperature::lireDegres()
{
    degres=sht31.readTemperature();
    return degres;
}

float Temperature::lireHumidity()
{
    humidity=sht31.readHumidity();
    return humidity;
}

