#include "Classique.h"
Classique::Classique(string m, string mod, double p, float f):Vehicule(m, mod, p),fuel(f)
{
}
void Classique::calculerfuel()
{
	cout << "Fuel de vehicule" << endl;
}

Classique::~Classique()
{
}
