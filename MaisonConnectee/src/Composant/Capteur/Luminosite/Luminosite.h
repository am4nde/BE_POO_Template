#ifndef LUMINOSITE_H
#define LUMINOSITE_H

#include <Arduino.h>
#include "../Capteur.h"

class Luminosite : public Capteur
{
    private:
        float eclairement;       // luminosité en lux
        int broche;              // broche du capteur

    public:
        Luminosite(String n, int b);

        float getEclairement();       // lit le capteur et renvoie la luminosité en lux

        void init() override;         // configure le capteur
};

#endif