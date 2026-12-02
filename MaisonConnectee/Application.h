/*********************************************************************
 * @file  Apllication.h
 * @author <mettre l'adresse mail ou nom prenom>
 * @brief Fichier header de l'application
 *********************************************************************/
#ifndef APPLICATION_H_
#define APPLICATION_H_

//Inclusion des actionneurs
#include "src/Composant/Actionneur/LED/LED.h"
#include "src/Composant/Actionneur/Buzzer/Buzzer.h"

//Inclusion des capteurs
#include "src/Composant/Capteur/Ultrasonic/Ultrasonic.h"
#include "src/Composant/Capteur/Temperature/Temperature.h"

/**
  * @class Application
  * @brief Classe Application 
*/    
class Application
{
  private:
    LED lampe;
    Buzzer buzzer;
    Ultrasonic ultrason;
    Temperature tempHum;

  public :
    /**
     * @fn Application();
     * @brief Constructeur par defaut
    */    
    Application();
    /**
     * @fn Application();
     * @brief Destructeur
    */    
    ~Application();    
    /**
     * @fn void init(void)
     * @brief Fonction d'initialisation de l'application
    */
    void init(void);
    /**
     * @fn void run(void)
     * @brief Fonction de lancement de l'application
    */
    void run(void);
};
#endif