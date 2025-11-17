#include "Bureaucrat.hpp"

int main()
{
    std::cout << "==================================" << std::endl;
    std::cout << "TEST A HIGHT GRADE" << std::endl;
    std::cout << "==================================" << std::endl;
    try
    {
        Bureaucrat b1("aiman", 0);
    }
    catch (const std::exception& e)
    {
        std::cout << "✗ Exception: " << e.what() << std::endl;
    }

    std::cout << "==================================" << std::endl;
    std::cout << "TEST A LOW GRADE" << std::endl;
    std::cout << "==================================" << std::endl;
    try
    {
        Bureaucrat b1("aiman", 160);
    }
    catch (const std::exception& e)
    {
        std::cout << "✗ Exception: " << e.what() << std::endl;
    }


    std::cout << "==================================" << std::endl;
    std::cout << "TEST DICREMENT A GRADE" << std::endl;
    std::cout << "==================================" << std::endl;
    try
    {
        Bureaucrat b1("aiman", 150);
        b1.decrementGrade();
    }
    catch (const std::exception& e)
    {
        std::cout << "✗ Exception: " << e.what() << std::endl;
    }


    std::cout << "==================================" << std::endl;
    std::cout << "TEST INCREMENT A GRADE" << std::endl;
    std::cout << "==================================" << std::endl;
    try
    {
        Bureaucrat b1("aiman", 0);
        b1.incrementGrade();
    }
    catch (const std::exception& e)
    {
        std::cout << "✗ Exception: " << e.what() << std::endl;
    }


    std::cout << "==================================" << std::endl;
    std::cout << "TEST A VALID TESTS" << std::endl;
    std::cout << "==================================" << std::endl;
    try
    {
        Bureaucrat b1("aiman", 120);
        b1.decrementGrade();
        b1.decrementGrade();
        b1.decrementGrade();
        b1.decrementGrade();
        b1.decrementGrade();
        b1.decrementGrade();
        std::cout << b1 << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "✗ Exception: " << e.what() << std::endl;
    }
    std::cout << "==================================" << std::endl;
}