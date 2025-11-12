#include "Vehicule.h"
using namespace std;

Vehicule::Vehicule(const string mat, const string n, int v)
    : vitesse(v), matricule(mat), nom(n) {
}

void Vehicule::afficher() const {
    cout << "Vehicule - Matricule: " << matricule
        << ", Proprietaire: " << nom
        << ", Vitesse: " << vitesse << " km/h" << endl;
}

Vehicule::~Vehicule() {
    cout << "Destruction Vehicule: " << endl;
}
