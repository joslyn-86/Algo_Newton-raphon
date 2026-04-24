#include <iostream>
#include "Resoulution.h"
#include "getinfo.h"

using namespace std;

int main() {

    Info data = getUserInput();

    Resoulution r(data.x0, data.epsilon, data.max_iter, data.fonction);

    double solution = r.newtonRaphon();

    cout << "valeur de x = " << solution << endl;

    return 0;
}