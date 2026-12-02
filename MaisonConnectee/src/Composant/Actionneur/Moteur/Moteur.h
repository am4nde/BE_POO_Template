#ifndef MOTEUR_H
#define MOTEUR_H

#include <Arduino.h>
#include "../Actionneur.h"

class Moteur : public Actionneur
{
    private:
        int broche;     // broche de l'Arduino
        bool etat;      // true = allumée, false = éteinte
        int commande; // par expamle sur une echelle de 0 a 10 de combient on ferme notre volet?

    public:
        Moteur(String n, int b);

        void init() override;      // configure la broche
        void allumer();
        void eteindre();
        bool getEtat();      // renvoie l'état actuel
};

#endif

//il va falloir gere que le moteur s arret quand le volet est fermet. a voir un temps ou un contacte?