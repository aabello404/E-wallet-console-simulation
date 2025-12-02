#include "carte.h"

Carte::Carte(string ti, string nume, string code, double pla):Moyennedepaiment(ti),numéro(nume),code(code),plafond(pla)
{
}

void Carte::afficher() const
{
	Moyennedepaiment::afficher();
	cout << "NUmero Compte: " << numéro << endl;
	cout << "Plafond: " << plafond << endl;
}

bool Carte::authentification()
{
	string PIN;
	cout << "Enter your PIN" << endl;
	cin >> PIN;
	return PIN==this->code;
}

bool Carte::paiement(double montant)
{
	if (!authentification()) {
		cout << "Incorrect password" << endl;
		return false;
	}
	if (montant <= 0) {
		cout << "Invalid amount" << endl;
		return false;
	}
	if (montant > plafond) {
		cout << "plafond depasse" << endl;
		return false;
	}
	return true;
}
