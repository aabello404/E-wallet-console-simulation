// E-wallet.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "E_wallet.h"
#include "Carte.h"
#include "Crypto.h"
#include "Paypal.h"

int main()
{
    Carte* C1 = new Carte("ABDULRAHEEM", "2437183531", "1234", 1000);
    Crypto* CR = new Crypto("ABDULRAHEEM", "ABGEZJF7862393123GST", "1234", 24000);
    Paypal* P1 = new Paypal("ABDULARHEEM", "aabbasbello@gmail.com", 12357);
    E_wallet wallet(3);
    wallet.addmoy(C1);
    wallet.addmoy(CR);
    wallet.addmoy(P1);
    wallet.afficher();
    wallet.paiement(100);
    wallet.afficher();
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
