#ifndef ULTRASONIC_H
#define ULTRASONIC_H

#include <Arduino.h>
#include "../Capteur.h"

class Ultrasonic : public Capteur
{
    private:
        int broche;

    public:
        Ultrasonic(String n, int b);

        void init() override;
        long getDistance();
};

#endif