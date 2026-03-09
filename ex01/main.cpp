#include "Serializer.hpp"

int main()
{
    Data data;

    data.age = 18;
    data.name = "abdo";

    Data* ptr = &data;

    uintptr_t raw = Serializer::serialize(ptr);

    Data* newPtr = Serializer::deserialize(raw);

    std::cout << ptr << std::endl;
    std::cout << newPtr << std::endl;
}