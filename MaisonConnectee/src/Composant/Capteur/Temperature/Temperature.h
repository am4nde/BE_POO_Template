#ifndef TEMPERATURE_H
#define TEMPERATURE_H

#include <Arduino.h>
#include "../Capteur.h"
#include <Adafruit_SHT31.h>

class Temperature : public Capteur
{
    private:
        float degres;       // température mesurée en degrés
        float humidity;     // humidité mesurée
        Adafruit_SHT31 sht31;

    public:
        Temperature(String n);

        float lireDegres() ;       // renvoie la température
        float lireHumidity() ;     // renvoie l'humidité

        void init() override;          // configure le capteur
};

#endif