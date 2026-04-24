#include <iostream>
#include "getinfo.h"

using namespace std;

Info getUserInput() {

    Info data;

    cout << "Entrer la fonction (ex: x^3 - 2*x + 2) : ";
    getline(cin, data.fonction);

    cout << "Valeur initiale x0 : ";
    cin >> data.x0;

    cout << "Valeur epsilon : ";
    cin >> data.epsilon;

    cout << "Nombre max iterations : ";
    cin >> data.max_iter;

    return data;
}