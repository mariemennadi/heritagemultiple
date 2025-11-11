#include "Hybride.h"

Hybride::Hybride(string m, string mod, double p, float f, float c, string mode):Classique(m,mod,p,f),Electrique(m, mod, p, c),modeConduit(mode)
{
}
 
void Hybride::afficher()
{
	cout << "affiche Hybride" << endl;
}

Hybride::~Hybride()
{
}
