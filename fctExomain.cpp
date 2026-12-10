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



    return 0;
}


