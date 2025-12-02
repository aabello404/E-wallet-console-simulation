#pragma once
#include "rechargeable.h"
#include "Moyennedepaiment.h"
class Paypal :
    public Moyennedepaiment, public IRechargeable
{
private:
    string email;
    double solde;
public:
    Paypal(string, string, double);
    void afficher()const;
    void recharge() override;
    bool paiement(double)override;
    

};

