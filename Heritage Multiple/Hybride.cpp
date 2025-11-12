#include "Hybride.h"
#include <iostream>
using namespace std;

Hybride::Hybride(const string mat, const string n, int v, int portes, double qFuel, double qCharge): Vehicule(mat, n, v), Classique(mat, n, v, portes, qFuel), Electrique(mat, n, v, portes, qCharge) 
{

}

void Hybride::accelerer(int temps) const {
    double acceleration = (double)vitesse / temps;
    cout << "Hybride accelere (mix electrique + thermique): " << acceleration << " m/s² " << endl;
}

void Hybride::afficher() const {
    this->Voiture::afficher();
    cout << "Fuel: " << quantiteFuel << " L, Charge: " << qteCharge << " kWh" << endl;
}

Hybride::~Hybride() {
    cout << "Destruction Hybride: " << endl;
}
