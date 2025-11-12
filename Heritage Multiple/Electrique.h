#pragma once
#include "Voiture.h"
using namespace std;

class Electrique : public Voiture {
protected:
    double qteCharge;

public:
    Electrique(const string mat = "XXX-000", const string n = "Inconnu", int v = 0, int portes = 4, double qCharge = 75.0);
    void accelerer(int temps) const override;
    void afficher() const override;
    void calculCharge(int distance);
    virtual ~Electrique();
};
