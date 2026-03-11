#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
}

Type ScalarConverter::getType(const std::string &str)
{
    int i;
    int dot;

    i = 0;
    dot = 0;
    if (str.empty())
        return (INVALID_TYPE);
    if (str == "nan" || str == "inf" || str == "+inf" || str == "-inf")
        return (DOUBLE);
    if (str == "nanf" || str == "inff" || str == "+inff" || str == "-inff")
        return (FLOAT);
    if (str.length() == 1 && !std::isdigit(str[0]))
        return (CHAR);
    if (str[i] == '+' || str[i] == '-')
        i++;
    while (i < (int)str.length())
    {
        if (str[i] == '.')
        {
            dot++;
            if (dot > 1)
                return (INVALID_TYPE);
        }
        else if (str[i] == 'f' && i == (int)str.length() - 1 && dot == 1)
            return (FLOAT);
        else if (!std::isdigit(str[i]))
            return (INVALID_TYPE);
        i++;
    }
    if (dot == 1)
        return (DOUBLE);
    return (INT);
}

void ScalarConverter::printConverted(double value)
{
    if (std::isnan(value) || value < 0 || value > 127)
        std::cout << "char: impossible" << std::endl;
    else if (value >= 32 && value <= 126)
        std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
    else
        std::cout << "char: Non displayable" << std::endl;
    if (std::isnan(value) || value > std::numeric_limits<int>::max() || value < std::numeric_limits<int>::min())
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: " << static_cast<int>(value) << std::endl;
    std::cout << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(value) << "f" << std::endl;
    std::cout << "double: " << std::fixed << std::setprecision(1) << value << std::endl;
}

void ScalarConverter::convert(const std::string &literal)
{
    double value;
    Type type;

    value = 0;
    type = getType(literal);
    if (type == INVALID_TYPE)
    {
        std::cout << "INVALID ARGUMENT GIVEN" << std::endl;
        return;
    }
    if (type == CHAR)
        value = static_cast<double>(literal[0]);
    else
        value = std::atof(literal.c_str());
    printConverted(value);
}

ScalarConverter::~ScalarConverter()
{

}
