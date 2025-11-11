#include <iostream>
#include "Classique.h"
#include "Electrique.h"
#include "Hybride.h"
using namespace std;

int main() {
	Classique voiture1("Renault", "Clio", 30000.0, 20.5);
	Electrique voiture2("Tesla", "Model 3", 45000.0, 85.0);
	Hybride voiture3("Toyota", "Prius", 35000.0, 40.0, 80.0, "auto");
	voiture1.afficher();
	voiture2.afficher();
	voiture3.afficher();
}