#include "convert.h"
#include <iostream>
using namespace std;

int main() {
    Peso p1(5850);
    Dollar d1 = p1;
    p1.display();
    d1.display();

    Dollar d2(100);
    Peso p2 = d2;
    d2.display();
    p2.display();

    return 0;
}
