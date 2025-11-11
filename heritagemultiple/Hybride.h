#pragma once
#include "Classique.h"
#include "Electrique.h"
class Hybride:public Electrique,public Classique
{
private:
	string modeConduit;
public:
	Hybride(string m, string mod, double p, float f, float c, string mode);
	void afficher();
	~Hybride();
};

