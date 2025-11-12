#pragma once
#include "Classique.h"
#include "Electrique.h"
using namespace std;

class Hybride : public Classique, public Electrique {
public:
    Hybride(const string mat = "XXX-000", const string n = "Inconnu", int v = 0, int portes = 4, double qFuel = 40.0, double qCharge = 40.0);
    void accelerer(int temps) const override;
    void afficher() const override;
    ~Hybride();
};
