#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP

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

struct Data
{
    int age;
    std::string name;
};


class Serializer
{
    private:
        Serializer();
        ~Serializer();
    public:
        static uintptr_t serialize(Data* ptr);
        static Data* deserialize(uintptr_t raw);

};

#endif
