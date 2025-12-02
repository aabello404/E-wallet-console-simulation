#pragma once
#include "Moyennedepaiment.h"
#include "Authentificatin.h"
class Carte :
    public Moyennedepaiment,public IAuthentification
{
private:
    string numéro;
    string code;
    double plafond;
public:
    Carte(string, string, string, double);
    void afficher()const;
    bool authentification() override;
    bool paiement(double)override;
};

