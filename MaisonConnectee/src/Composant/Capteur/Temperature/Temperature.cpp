
#include "Temperature.h"

// Constructeur
Temperature::Temperature(String n, int b) : Capteur(n)
{
    broche = b;
}

// Initialisation
void Temperature::init()
{
    pinMode(broche, INPUT);
}

float Temperature::getDegres()
{
    int brut = analogRead(broche); 
    degres=brut;
    return degres;

}

float Temperature::getHumidity()
{
    int brut = analogRead(broche); 
    humidity=brut;
    return humidity;
}

