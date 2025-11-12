#pragma once
#include "Vehicule.h"
using namespace std;

class Voiture : public virtual Vehicule {
protected:
    int nbPortes;

public:
    Voiture(const string mat = "XXX-000", const string n = "Inconnu", int v = 0, int portes = 4);
    void accelerer(int temps) const override;
    void afficher() const override;
    virtual ~Voiture();
};

