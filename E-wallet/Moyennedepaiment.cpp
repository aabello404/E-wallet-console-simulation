#include "Moyennedepaiment.h"

Moyennedepaiment::Moyennedepaiment(string ti):titulaire(ti)
{
}

void Moyennedepaiment::afficher() const
{
	cout << "Titulaire: " << titulaire << endl;
}
