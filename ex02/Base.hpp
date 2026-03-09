#ifndef BASE_HPP
#define BASE_HPP

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <sstream>
#include <string>
#include <limits>
#include <cstdio>
#include <iomanip>
#include <cmath>
#include <stdint.h>
#include <ctime>
#include <cstdlib>

class Base
{
    public:
        virtual ~Base();
};


class A : public Base {};
class B : public Base {};
class C : public Base {};

Base * generate(void);
void identify(Base* p);
void identify(Base& p);

#endif