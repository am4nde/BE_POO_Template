#ifndef ECRANOLED_H
#define ECRANOLED_H

#include <Arduino.h>
#include "../Actionneur.h"
#include <U8g2lib.h>

class EcranOLED : public Actionneur
{
    private:
        U8G2_SSD1306_128X64_ALTO_F_HW_I2C ecran;
    public:
        EcranOLED(String n);

        void init() override;
        void afficher(String texte, int x, int y);
        void effacer();
        void actualiser();
};

#endif

