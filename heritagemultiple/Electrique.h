#pragma once
#include "Vehicule.h"
class Electrique :public Vehicule
{
private:
	float charge;
public:
	Electrique(string m, string mod, double p,float c);
	void calculercharge();
	~Electrique();
};

