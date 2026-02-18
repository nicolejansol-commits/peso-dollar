#ifndef CONVERT_H_INCLUDED
#define CONVERT_H_INCLUDED
#include <iostream>
using namespace std;

class Dollar;

class Peso {
private:
    double Amount;
public:
    Peso();
    Peso(double amt);
    Peso(const Dollar& d);

    void display() const;
    double getAmount() const;

    operator Dollar() const;
};

class Dollar {
private:
    double Amount;
public:
    Dollar();
    Dollar(double amt);
    Dollar(const Peso& p);

    void display() const;
    double getAmount() const;

    operator Peso() const;
};



#endif // CONVERT_H_INCLUDED
