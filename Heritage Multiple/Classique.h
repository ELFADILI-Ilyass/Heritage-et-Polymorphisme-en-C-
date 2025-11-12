#pragma once
#include "Voiture.h"
using namespace std;

class Classique : public Voiture {
protected:
    double quantiteFuel;

public:
    Classique(const string mat = "XXX-000", const string n = "Inconnu", int v = 0, int portes = 4, double qFuel = 50.0);
    void accelerer(int temps) const override;
    void afficher() const override;
    void calculFuel(int distance);
    virtual ~Classique();
};
