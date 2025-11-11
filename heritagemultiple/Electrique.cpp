#include "Electrique.h"


Electrique::Electrique(string m, string mod, double p, float c):Vehicule(m, mod, p),charge(c)
{
}

void Electrique::calculercharge()
{	
	cout << "Charge de vehicule" << endl;
}

Electrique::~Electrique()
{
}
