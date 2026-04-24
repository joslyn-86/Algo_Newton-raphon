#include <string>
#include "muParser.h"

class Resoulution {
private:
    double x0;
    double x1;
    double epsilon;
    int max_iter;
    std::string expr;

    mu::Parser p;

public:
    Resoulution(double x, double eps, int it, std::string fonction);
    ~Resoulution();

    double f(double x);
    double df(double x);

    double newtonRaphon();
};
