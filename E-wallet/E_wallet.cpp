#include "E_wallet.h"

E_wallet::E_wallet(int cap)
{
	this->max = cap;
	EW = new Moyennedepaiment * [max] {};
	nbr = 0;
}

void E_wallet::afficher() const
{
	for (int i = 0; i < nbr; i++)
	{
		cout << endl << "******** info ********" << endl;
		EW[i]->afficher();
	}
}

void E_wallet::addmoy(Moyennedepaiment* M1)
{
	if (nbr >= max) {
		cout << "max capacity" << endl;
		return;
	}
	EW[nbr++] = M1;
}

void E_wallet::paiement(double m) const
{
	for (int i = 0; i < nbr; i++)
	{
	  cout << EW[i]->paiement(m) << endl;
	}
}

E_wallet::~E_wallet()
{
	delete[] EW;
}
