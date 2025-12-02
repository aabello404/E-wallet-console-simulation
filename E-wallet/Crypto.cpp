#include "Crypto.h"

Crypto::Crypto(string ti, string ad, string cle, double bal)
	:Moyennedepaiment(ti),adresseB(ad),clépriv(cle),balance(bal)
{
}

void Crypto::afficher() const
{
	Moyennedepaiment::afficher();
	cout << "Adresse Blockchain: " << adresseB << endl;
	cout << "Balance: " << balance << endl;
}

void Crypto::recharge()
{
	double montant;
	cout << "Doner amount to credit\n";
	cin >> montant;
	if (montant <= 0)
	{
		cout << "Invalid amount \n";
		return;
	}
	balance += montant;
	cout << "Amount credited successfullly new balance is: " << balance << endl;
}

bool Crypto::authentification()
{
	string key;
	cout << "Enter private key" << endl;
	cin >> key;
	return key==this->clépriv;
}

bool Crypto::paiement(double montant)
{
	if (!authentification())
	{
		cout << "Clé incorrect" << endl;
		return false;
	}
	if (montant <= 0)
	{
		cout << "Invalid amount" << endl;
		return false;
	}
	if (this->balance < montant)
	{
		cout << "Solde insuffisant" << endl;
		return false;
	}
	balance -= montant;
	return true;
}
