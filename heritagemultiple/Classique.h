#pragma once
#include "Vehicule.h"
class Classique :public Vehicule
{
private:
	float fuel;
public:
	Classique(string m, string mod, double p,float f);
	void calculerfuel();
	~Classique();
};

