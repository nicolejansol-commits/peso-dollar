#include "Convert.h"
#include <iostream>
#include <iomanip>
using namespace std;

// Assume 1 USD = 58.5 PHP (you can adjust this rate)
const double EXCHANGE_RATE = 58.5;

// Peso Implementation
Peso::Peso() : Amount(0) {}

Peso::Peso(double amt) : Amount(amt) {}

Peso::Peso(const Dollar& d) {
    Amount = d.getAmount() * EXCHANGE_RATE;
}

Peso::operator Dollar() const {
    return Dollar(Amount / EXCHANGE_RATE);
}

void Peso::display() const {
    cout << "Amount in Pesos: ₱" << fixed << setprecision(2) << Amount << endl;
}

double Peso::getAmount() const {
    return Amount;
}

// Dollar Implementation
Dollar::Dollar() : Amount(0) {}

Dollar::Dollar(double amt) : Amount(amt) {}

Dollar::Dollar(const Peso& p) {
    Amount = p.getAmount() / EXCHANGE_RATE;
}

Dollar::operator Peso() const {
    return Peso(Amount * EXCHANGE_RATE);
}

void Dollar::display() const {
    cout << "Amount in Dollars: $" << fixed << setprecision(2) << Amount << endl;
}

double Dollar::getAmount() const {
    return Amount;
}
