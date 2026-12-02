/*********************************************************************
 * @file  Apllication.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'application
 *********************************************************************/
#include <Arduino.h>
#include "Application.h"

Application::Application() 
  : lampe("Eclairage",D5), buzzer("Alarme",D6), ultrason("Distance",D7),tempHum("Temperature et humidite")
{
}
  
Application::~Application()
{
  // Code
  ;
}  

void Application::init(void)
{
  Serial.begin(115200);

  lampe.init();
  buzzer.init();
  ultrason.init();
  tempHum.init();
  
}


void Application::run(void)
{
  lampe.allumer();
  delay(500);
  lampe.eteindre();
  delay(500);

  buzzer.activer();
  delay(100);
  buzzer.desactiver();
  delay(2000);

  Serial.print("Temperature : ");
  Serial.println(tempHum.lireDegres());
  Serial.print("Humidité : ");
  Serial.println(tempHum.lireHumidity());

  Serial.print("Distance : ");
  Serial.println(ultrason.getDistance());
  delay(1000);
}