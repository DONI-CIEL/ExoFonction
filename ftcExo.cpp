#include "fctExo.h"
#include <iostream>
#include <cmath>

using namespace std;

// Définition de la fonction d'accueil
void AfficherMessageAcceuil() {
    cout << "Bienvenue dans le programme ExoFonction !" << endl;
}
// Definition de la fonction de division 
double Diviser(double dividende, double diviseur) {
    if (diviseur == 0.0) {
        cerr << "Erreur : division par zero impossible !" << endl;
        return 0.0;
    }
    return dividende / diviseur;

}
// Definition de la fonction de dichoto
int CalculerNbCoupsDichoto(int bornerMax) {
    if (bornerMax <= 1) return 1;
    return static_cast<int>(ceil(log2(bornerMax)));
}

int CalculerNbCoupsDichotoLog(int borneMax) {
    if (borneMax <= 1) return 1;
    return static_cast<int>(ceil(log2(borneMax)));
}

int CalculerNbCoupsDichotoBoucle(int borneMax) {
    int coups = 0;
    int valeur = 1;
    while (valeur < borneMax) {
        valeur *= 2;
        coups++;
    }
    return (coups == 0) ? 1 : coups;
}