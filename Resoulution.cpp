#include <iostream>
#include <cmath>
#include "Resoulution.h"

using namespace std;

Resoulution::Resoulution(double x, double eps, int it, string fonction) {
    x0 = x;
    epsilon = eps;
    max_iter = it;
    expr = fonction;
}

Resoulution::~Resoulution() {}

double Resoulution::f(double x) {
    p.DefineVar("x", &x);
    p.SetExpr(expr);
    return p.Eval();
}


double Resoulution::df(double x) {
    double h = 1e-6;
    return (f(x + h) - f(x - h)) / (2 * h);
}

double Resoulution::newtonRaphon() {

    double difference = 1.0;
    int i = 0;

    while(i < max_iter && difference > epsilon) {

        x1 = x0 - f(x0) / df(x0);

        difference = fabs(x1 - x0);

        cout << "Iteration " << i+1 << " : x = " << x1 << endl;

        x0 = x1;
        i++;
    }
    return x0;
}