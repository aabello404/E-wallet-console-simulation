#include "Paypal.h"

Paypal::Paypal(string ti, string em, double sol):Moyennedepaiment(ti),email(em),solde(sol)
{
}

void Paypal::afficher() const
{
    Moyennedepaiment::afficher();
    cout << "Email: " << email << endl;
    cout << "Solde: " << solde << endl;

}

void Paypal::recharge()
{
    double montant;
    cout << "Doner amount to credit\n";
    cin >> montant;
    if (montant <= 0)
    {
        cout << "Invalid amount \n";
        return;
    }
    solde += montant;
    cout << "account successfully credited new balance is: " << solde << endl;
}

bool Paypal::paiement(double montant)
{
    if (montant <= 0)
    {
        cout << "Invalid amount" << endl;
        return false;
    }
    if (this->solde < montant)
    {
        cout << "Solde insuffisant" << endl;
        return false;
    }
    solde -= montant;
    return true;
}
