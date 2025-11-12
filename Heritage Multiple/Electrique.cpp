#include "Electrique.h"
#include <iostream>
using namespace std;

Electrique::Electrique(const string mat, const string n, int v, int portes, double qCharge)
    : Vehicule(mat, n, v), Voiture(mat, n, v, portes), qteCharge(qCharge)
{
}

void Electrique::accelerer(int temps) const {
    double acceleration = (double)vitesse / temps;
    cout << "Electrique accelere silencieusement: " << acceleration << " m/s²" << endl;
}

void Electrique::afficher() const {
    this->Voiture::afficher();
    cout << "Charge restante: " << qteCharge << " kWh" << endl;
}

void Electrique::calculCharge(int distance) {
    double consommation = distance * 0.15;
    qteCharge -= consommation;
    if (qteCharge < 0) qteCharge = 0;
    cout << "Apres " << distance << " km, charge restante: " << qteCharge << " kWh" << endl;
}

Electrique::~Electrique() {
    cout << "Destruction Electrique: " << endl;
}
