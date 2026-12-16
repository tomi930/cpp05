#include "Bureaucrat.hpp"


int main()
{
    Bureaucrat a;

    std::cout << a << std::endl;
    for (int i = 0; i < 75; i++)
    {
        a.incrementGrade();
        if (i % 10 == 0)
            std::cout << a << std::endl;
    }

}