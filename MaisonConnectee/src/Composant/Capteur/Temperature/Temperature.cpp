
#include "Temperature.h"
#include <Wire.h>

// Constructeur
Temperature::Temperature(String n) : Capteur(n)
{
}

// Initialisation
void Temperature::init()
{
    sht31.begin()
}

float Temperature::getDegres()
{
    degres=sht31.getTemperature;
    return degres;

}

float Temperature::getHumidity()
{
    humidity=sht31.getHumidity;
    return humidity;
}

