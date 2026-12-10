#include "fctExo.h"
#include <iostream>

using namespace std;

// Définition de la fonction d'accueil
void AfficherMessageAcceuil() {
    cout << "Bienvenue dans le programme ExoFonction !" << endl;
}

double Diviser(double dividende, double diviseur) {
    if (diviseur == 0.0) {
        cerr << "Erreur : division par zero impossible !" << endl;
        return 0.0;
    }
    return dividende / diviseur;

}
