#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    std::cout << "==================================================================" << std::endl;
    std::cout << "==================================================================" << std::endl;
    try
    {
        Bureaucrat b("AIMAN", 120);
        Form form("Form1", 110, 90);

        form.beSigned(b);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    std::cout << "==================================================================" << std::endl;
    std::cout << "==================================================================" << std::endl;
    try
    {
        Bureaucrat b("AIMAN", 120);
        Form form("Form2", 120, 90);

        form.beSigned(b);
        std::cout << form << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    std::cout << "==================================================================" << std::endl;
    std::cout << "==================================================================" << std::endl;
    try
    {
        Bureaucrat b("AIMAN", 120);
        Form form("Form3", 120, 90);

        b.signForm(form);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }
    std::cout << "==================================================================" << std::endl;
    std::cout << "==================================================================" << std::endl;
    return 0;
}