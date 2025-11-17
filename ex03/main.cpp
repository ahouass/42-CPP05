#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
#include <iostream>

int main()
{
    std::cout << "=== C++ Module 05 - Exercise 03 Tests ===" << std::endl;
    std::cout << std::endl;

    // Test 1: Create intern and test form creation
    std::cout << "=== Test 1: Intern Creating Forms ===" << std::endl;
    Intern intern;
    
    AForm* form1 = intern.makeForm("shrubbery creation", "home");
    AForm* form2 = intern.makeForm("robotomy request", "Bender");
    AForm* form3 = intern.makeForm("presidential pardon", "Zorg");
    
    std::cout << std::endl;
    
    // Test 2: Test with invalid form name
    std::cout << "=== Test 2: Invalid Form Name ===" << std::endl;
    AForm* form4 = intern.makeForm("invalid form", "target");
    (void)form4;
    
    std::cout << std::endl;
    
    // Test 3: Use the created forms with bureaucrats
    std::cout << "=== Test 3: Using Intern-Created Forms ===" << std::endl;
    if (form1 && form2 && form3) {
        Bureaucrat boss("Boss", 1);
        
        // Sign and execute the forms
        boss.signForm(*form1);
        boss.executeForm(*form1);
        
        std::cout << std::endl;
        
        boss.signForm(*form2);
        boss.executeForm(*form2);
        
        std::cout << std::endl;
        
        boss.signForm(*form3);
        boss.executeForm(*form3);
    }
    
    std::cout << std::endl;
    
    // Test 4: Memory management - delete allocated forms
    std::cout << "=== Test 4: Cleanup ===" << std::endl;
    delete form1;
    delete form2;
    delete form3;
    
    std::cout << std::endl;
    
    // Test 5: Example from the exercise
    std::cout << "=== Test 5: Exercise Example ===" << std::endl;
    {
        Intern someRandomIntern;
        AForm* rrf;
        rrf = someRandomIntern.makeForm("robotomy request", "Bender");
        if (rrf) {
            Bureaucrat exec("Executor", 1);
            exec.signForm(*rrf);
            exec.executeForm(*rrf);
            delete rrf;
        }
    }
    
    std::cout << std::endl;
    std::cout << "=== All tests completed! ===" << std::endl;
    
    return 0;
}