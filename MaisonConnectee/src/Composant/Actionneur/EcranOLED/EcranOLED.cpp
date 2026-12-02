#include "EcranOLED.h"

EcranOLED::EcranOLED(String n) : Actionneur(n), ecran(U8G2_R0, U8X8_PIN_NONE)
{
}

void EcranOLED::init()
{
    ecran.begin();
    ecran.setFont(u8g2_font_6x10_tf);
}

void EcranOLED::afficher()
{
    ecran.drawStr(x, y, texte.c_str());
}

void EcranOLED::effacer()
{
    ecran.clearBuffer();
}

void EcranOLED::actualiser()
{
    ecran.sendBuffer();
}