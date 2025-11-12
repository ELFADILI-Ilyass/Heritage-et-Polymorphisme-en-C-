#pragma once
#include <iostream>
using namespace std;

class Vehicule {
protected:
    int vitesse;
    string matricule;
    string nom;

public:
    Vehicule(const string mat = "XXX-000", const string n = "Inconnu", int v = 0);
    virtual void accelerer(int temps) const = 0;
    virtual void afficher() const;
    virtual ~Vehicule();
};


