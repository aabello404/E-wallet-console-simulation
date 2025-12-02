#pragma once
#include "Moyennedepaiment.h"
#include "Authentificatin.h"
#include "rechargeable.h"
class Crypto :
    public Moyennedepaiment,public IAuthentification,public IRechargeable
{
private:
    string adresseB;
    string clépriv;
    double balance;
public:
    Crypto(string, string, string, double);
    void afficher()const;
    void recharge()override;
    bool authentification() override;
    bool paiement(double)override;

};

