#ifndef LUMINOSITE_H
#define LUMINOSITE_H

#include <Arduino.h>
#include "../Capteur.h"

class Luminosite : public Capteur
{
    private:
        float eclairement;       // luminosité
        int broche;         // broche du capteur

    public:
        Luminosite(String n, int b);

        float getEclairement() const;       // renvoie la luminosité
        

        void init() override;          // configure le capteur
};

#endif