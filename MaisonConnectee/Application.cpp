/*********************************************************************
 * @file  Apllication.cpp
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier source de l'application
 *********************************************************************/
#include <Arduino.h>
#include "Application.h"

Application::Application() : lampe("Eclairage",D5)
{
}
  
Application::~Application()
{
  // Code
  ;
}  

void Application::init(void)
{
  lampe.init();
}


void Application::run(void)
{
  lampe.allumer();
  delay(1000);

  lampe.eteindre();
  delay(1000);
}