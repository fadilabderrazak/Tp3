// Tp3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Stack.h"
int main()
{
    Stack<int> pileEntier(5);
   
    int x;
    for (int i = 0; i < 5; i++) {
        cout << "Entrer la valeur " << i + 1 << " : ";
        cin >> x;
        pileEntier.push(x);
    }
    pileEntier.afficher();
    if (!pileEntier.vide()) {
        cout << "Le sommet est : " << pileEntier.top() << endl;
    }
 Stack<string> pileChaine(5);
    string s;
    for (int i = 0; i < 5; i++) {
        cout << "Entrer la valeur " << i + 1 << " : ";
        cin >> s;
        pileChaine.push(s);
    }
    pileChaine.afficher();

    if (!pileChaine.vide()) {
        cout << "Le sommet est : " << pileChaine.top() << endl;
    }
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
