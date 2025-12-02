#pragma once
#include <iostream>
#include <string>
#include "Moyennedepaiment.h"
using namespace std;
class E_wallet
{
private:
	Moyennedepaiment** EW;
	int max, nbr;
public:
	E_wallet(int = 0);
	void afficher() const;
	void addmoy(Moyennedepaiment*);
	void paiement(double) const;
	~E_wallet();
};

