//****************************************************************
// Nom du projet : 
// Nom de l'auteur : Donin De Rosière
// Date de création : 10/12/2026
// Révision ou version :
// Version du compilateur : 
// Résumé : TP Fonction
//********************************************************************
#include "fctExo.h"
#include <iostream>
#include <chrono>

using namespace std;

int main() {
    // Appel et test de la fonction d'accueil
    AfficherMessageAcceuil();

    double a, b;
    cout << "Entrez le dividende : ";
    cin >> a;
    cout << "Entrez le diviseur : ";
    cin >> b;
    double resultat = Diviser(a, b);
    cout << "Resultat de la division : " << resultat << endl;


    int maxDevinette;
    cout << "Entrez la borne maximal (ex: 100) : ";
    cin >> maxDevinette;

    int nbCoups = CalculerNbCoupsDichoto(maxDevinette);
    cout << "Nombre de coups maximum par dichotomie : " << nbCoups << endl;


    const int NB_ITERATIONS = 1000000;
    int resLog = 0, resBoucle = 0;

    auto startLog = chrono::high_resolution_clock::now();
    for (int i = 0; i < NB_ITERATIONS; i++) {
        resLog = CalculerNbCoupsDichotoLog(maxDevinette);
    }
    auto stopLog = chrono::high_resolution_clock::now();
    auto durationLog = chrono::duration_cast<chrono::microseconds>(stopLog - startLog);

    auto startBoucle = chrono::high_resolution_clock::now();
    for (int i = 0; i < NB_ITERATIONS; i++) {
        resBoucle = CalculerNbCoupsDichotoBoucle(maxDevinette);
    }
    auto stopBoucle = chrono::high_resolution_clock::now();
    auto durationBoucle = chrono::duration_cast<chrono::microseconds>(stopBoucle - startBoucle);

    cout << "--- Comparatif (1 000 000 appels) ---" << endl;
    cout << "Resultat Log : " << resLog << " | Resultat Boucle : " << resBoucle << endl;
    cout << "Temps execution (Log)    : " << durationLog.count() << " microsecondes" << endl;
    cout << "Temps execution (Boucle) : " << durationBoucle.count() << " microsecondes" << endl;




    return 0;
}


