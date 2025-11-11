
#include "Vehicule.h"


Vehicule::Vehicule(string m, string mod, double p):marque(m), modele(mod), prix(p)
{
}

void Vehicule::afficher()
{
	cout << "Marque: " << marque << ", Modèle: " << modele << ", Prix: " << prix << endl;
}

Vehicule::~Vehicule()
{
}
