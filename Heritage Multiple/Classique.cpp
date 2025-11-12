#include "Classique.h"
#include <iostream>
using namespace std;

Classique::Classique(const string mat, const string n, int v, int portes, double qFuel)
    : Vehicule(mat, n, v), Voiture(mat, n, v, portes), quantiteFuel(qFuel) {
}

void Classique::accelerer(int temps) const {
    double acceleration = (double)vitesse / temps;
    cout << "Classique accelere (thermique): " << acceleration << " m/s²" << endl;
}

void Classique::afficher() const {
    this->Voiture::afficher();
    cout << "Quantite de fuel: " << quantiteFuel << " L" << endl;
}

void Classique::calculFuel(int distance) {
    double consommation = distance * 0.08;
    quantiteFuel -= consommation;
    if (quantiteFuel < 0) quantiteFuel = 0;
    cout << "Apres " << distance << " km, fuel restant: " << quantiteFuel << " L" << endl;
}

Classique::~Classique() {
    cout << "Destruction Classique: " <<  endl;
}
