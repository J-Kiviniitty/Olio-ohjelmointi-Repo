#include <iostream>
#include "classb.h"
#include "classa1.h"
#include "classa2.h"

using namespace std;

int main()
{
    int a = 5;
    int b = 6;

    cout << "a:n arvo on: "
         << a
         << " ja osoite on: "
         << &a
         << endl;

    int *pointerA = &b;

    cout << "Pointterin osoittama osoite on: "
         << pointerA
         << endl;

    cout << "Pointterin osoittama muistipaikan arvo on: "
         << *pointerA
         << endl;

    int &refA = a;

    cout << "refA osoittaa osoitteeseen: "
         << &refA
         << endl;

    cout << "refA:n arvo on: "
        << refA
         << endl;


    ClassB objB;

    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);

    objA1.setBinfo("Olion objA1 asettama info");

    cout << "objB: "
         << objB.getInfo()
         << endl;

    cout << "objA1: "
         << objA1.getBInfo()
         << endl;

    ClassB &refB = objB;

    ClassA2 objA2(refB);

    objA2.setBinfo("Olion A2 asettama info");

    cout << "objB: "
         << objB.getInfo()
         << endl;

    cout << "objA2: "
         << objA2.getBinfo()
         << endl;

    return 0;
}
