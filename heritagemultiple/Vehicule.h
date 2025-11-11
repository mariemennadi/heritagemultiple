#pragma once
#include <iostream>
#include <string>
using namespace std;
class Vehicule
{
private:
    string marque;
    string modele;
    double prix;
public:
    Vehicule(string m, string mod, double p);
    virtual void afficher();
    virtual ~Vehicule();
};
