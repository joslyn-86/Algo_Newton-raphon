#ifndef GETINFO_H
#define GETINFO_H

#include <string>

struct Info {
    std::string fonction;
    double x0;
    double epsilon;
    int max_iter;
};

Info getUserInput();

#endif