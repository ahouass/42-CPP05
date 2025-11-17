#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int main()
{
    std::cout << "=== C++ Module 05 - Exercise 02 Tests ===" << std::endl;
    std::cout << std::endl;

    // Test 1: Create bureaucrats with different grades
    std::cout << "=== Test 1: Creating Bureaucrats ===" << std::endl;
    Bureaucrat boss("Boss", 1);
    Bureaucrat manager("Manager", 50);
    Bureaucrat intern("Intern", 150);
    
    std::cout << boss << std::endl;
    std::cout << manager << std::endl;
    std::cout << intern << std::endl;
    std::cout << std::endl;

    // Test 2: Create forms
    std::cout << "=== Test 2: Creating Forms ===" << std::endl;
    std::string home = "home";
    std::string robot = "Bender";
    std::string criminal = "Zorg";
    
    ShrubberyCreationForm shrubberyForm(home);
    RobotomyRequestForm robotomyForm(robot);
    PresidentialPardonForm pardonForm(criminal);
    
    std::cout << shrubberyForm << std::endl;
    std::cout << robotomyForm << std::endl;
    std::cout << pardonForm << std::endl;
    std::cout << std::endl;

    // Test 3: Try to sign forms with low-grade bureaucrat
    std::cout << "=== Test 3: Low-grade Bureaucrat Signing Forms ===" << std::endl;
    intern.signForm(shrubberyForm);
    intern.signForm(robotomyForm);
    intern.signForm(pardonForm);
    std::cout << std::endl;

    // Test 4: Sign forms with appropriate bureaucrats
    std::cout << "=== Test 4: Appropriate Grade Bureaucrats Signing Forms ===" << std::endl;
    manager.signForm(shrubberyForm);  // Should work (grade 50 < 145)
    manager.signForm(robotomyForm);   // Should work (grade 50 < 72)
    manager.signForm(pardonForm);     // Should FAIL (grade 50 > 25)
    std::cout << std::endl;

    // Boss signs the presidential pardon
    boss.signForm(pardonForm);        // Should work (grade 1 < 25)
    std::cout << std::endl;

    // Test 5: Try to execute forms without proper grade
    std::cout << "=== Test 5: Low-grade Bureaucrat Executing Forms ===" << std::endl;
    intern.executeForm(shrubberyForm);  // Should FAIL
    intern.executeForm(robotomyForm);   // Should FAIL  
    intern.executeForm(pardonForm);     // Should FAIL
    std::cout << std::endl;

    // Test 6: Execute forms with proper grades
    std::cout << "=== Test 6: Appropriate Grade Bureaucrats Executing Forms ===" << std::endl;
    
    // Shrubbery - manager can execute (grade 50 < 137)
    std::cout << "--- Shrubbery Creation Form ---" << std::endl;
    manager.executeForm(shrubberyForm);
    std::cout << std::endl;
    
    // Robotomy - run multiple times to see 50% success rate
    std::cout << "--- Robotomy Request Form (Multiple Attempts) ---" << std::endl;
    for (int i = 0; i < 4; i++) {
        manager.executeForm(robotomyForm);
    }
    std::cout << std::endl;
    
    // Presidential Pardon - only boss can execute (grade 1 < 5)
    std::cout << "--- Presidential Pardon Form ---" << std::endl;
    manager.executeForm(pardonForm);  // Should FAIL
    boss.executeForm(pardonForm);     // Should work
    std::cout << std::endl;

    // Test 7: Try to execute unsigned forms
    std::cout << "=== Test 7: Executing Unsigned Forms ===" << std::endl;
    ShrubberyCreationForm unsignedShrubbery("garden");
    boss.executeForm(unsignedShrubbery);  // Should fail - form not signed
    std::cout << std::endl;

    // Test 8: Grade increment/decrement and edge cases
    std::cout << "=== Test 8: Grade Changes ===" << std::endl;
    Bureaucrat middle("Middle", 75);
    std::cout << "Before: " << middle << std::endl;
    
    middle.incrementGrade();
    std::cout << "After increment: " << middle << std::endl;
    
    middle.decrementGrade();
    std::cout << "After decrement: " << middle << std::endl;
    std::cout << std::endl;

    // Test 9: Exception handling for grade limits
    std::cout << "=== Test 9: Grade Limit Exceptions ===" << std::endl;
    try {
        Bureaucrat tooHigh("TooHigh", 0);
    } catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    
    try {
        Bureaucrat tooLow("TooLow", 151);
    } catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    
    try {
        boss.incrementGrade();  // Already at grade 1
    } catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    
    try {
        intern.decrementGrade();  // Already at grade 150
    } catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    std::cout << "=== All tests completed! ===" << std::endl;
    
    return 0;
}