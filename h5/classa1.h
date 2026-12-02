#ifndef CLASSA1_H
#define CLASSA1_H

#include "classb.h"

class ClassA1
{
private:
    ClassB objectB;

public:
    ClassA1(ClassB value);

    string getBInfo();
    void setBinfo(string value);
};

#endif // CLASSA1_H
