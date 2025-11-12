#include "Voiture.h"
#include <iostream>
using namespace std;

Voiture::Voiture(const string mat, const string n, int v, int portes)
    : Vehicule(mat, n, v), nbPortes(portes) {
}

void Voiture::accelerer(int temps) const {
    double acceleration = (double)vitesse / temps;
    cout << "Voiture accelere a " << acceleration << " m/s²" << endl;
}

void Voiture::afficher() const {
    this->Vehicule::afficher();
    cout << "Nombre de portes: " << nbPortes << endl;
}

Voiture::~Voiture() {
    cout << "Destruction Voiture: " <<endl;
}
