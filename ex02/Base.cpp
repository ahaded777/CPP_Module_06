#include "Base.hpp"

Base *func_a()
{
    return (new A());
}

Base *func_b()
{
    return (new B());
}

Base *func_c()
{
    return (new C());
}

Base *generate(void)
{
    Base *(*funcs[])(void) = {&func_a, &func_b, &func_c};
    std::srand(std::time(0));
    int i = std::rand() % 3;
    return (funcs[i]());
}

void identify(Base* p)
{
    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
}

void identify(Base& p)
{
    try
    {
        (void)dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
    }
    catch(const std::exception &e)
    {
        try
        {
           (void)dynamic_cast<B&>(p);
            std::cout << "B" << std::endl;
        }
        catch(const std::exception& e)
        {
            try
            {
                (void)dynamic_cast<C&>(p);
                std::cout << "C" << std::endl;
            }
            catch(const std::exception& e)
            {
                std::cout << "Given reference doesn't match any know types" << std::endl;
            }
            
        }
        
    }
}

Base::~Base()
{

}
