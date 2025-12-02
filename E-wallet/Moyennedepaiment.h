#pragma once
#include <iostream>
#include <string>
using namespace std;
class Moyennedepaiment
{
private:
	string titulaire;
public:
	Moyennedepaiment(string);
	virtual void afficher()const;
	virtual bool paiement(double) = 0;
	virtual ~Moyennedepaiment() {};

};

