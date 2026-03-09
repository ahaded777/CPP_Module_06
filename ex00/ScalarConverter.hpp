#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <sstream>
#include <string>
#include <limits>
#include <cstdio>
#include <iomanip>
#include <cmath>

enum Type
{
    CHAR,
    INT,
    FLOAT,
    DOUBLE,
    INVALID_TYPE
};

class ScalarConverter
{
    public:
        static void convert(const std::string &literal);
};



#endif
