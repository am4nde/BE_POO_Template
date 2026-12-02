#ifndef BOUTON_H
#define BOUTON_H

#include <Arduino.h>
#include "../Capteur.h"

class Bouton : public Capteur
{
    private:
        int broche;         // broche du capteur

    public:
        Bouton(String n, int b);

        void init() override;          // configure le capteur

        float Appui() const;       // renvoie l'etat du bouton
};

#endif