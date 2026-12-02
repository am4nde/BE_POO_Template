#include "Bouton.h"

// Constructeur
Bouton::Bouton(String n, int b) : Capteur(n)
{
    broche = b;
}

// Initialisation
void Bouton::init()
{
    pinMode(broche, INPUT);
}

bool Bouton::Appui() const
{
    if (digitalRead(broche)==HIGH) {
        return true;
    }else{
        return false;
    }
}