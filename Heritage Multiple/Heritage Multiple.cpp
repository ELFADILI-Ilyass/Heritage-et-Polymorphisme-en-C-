#include "Classique.h"
#include "Electrique.h"
#include "Hybride.h"
#include <iostream>
using namespace std;

int main() {
    Vehicule* v1 = new Classique("CL-001", "Ilyass", 100, 4, 60.0);
    Vehicule* v2 = new Electrique("EL-002", "Ahmed", 120, 4, 90.0);
    Vehicule* v3 = new Hybride("HY-003", "Anas", 110, 4, 50.0, 50.0);
    v1->afficher();
    v2->afficher();
    v3->afficher();

    cout << "\n--- Acceleration (temps = 5) ---" << endl;
    v1->accelerer(5);
    v2->accelerer(5);
    v3->accelerer(5);

    cout << "\n--- Consommation ---" << endl;
    dynamic_cast<Classique*>(v1)->calculFuel(150);
    dynamic_cast<Electrique*>(v2)->calculCharge(150);

    delete v1;
    delete v2;
    delete v3;
    return 0;
}
