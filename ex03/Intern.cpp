#include "Intern.hpp"

Intern::Intern()
{
    std::cout << "Intern Default Constructor Called" << std::endl;
}

Intern::Intern(const Intern &copy)
{
    (void)copy;
    std::cout << "Intern Copy Constructor Called" << std::endl;
}

Intern& Intern::operator=(const Intern &other)
{
    (void)other;
    std::cout << "Intern Copy Assignment Called" << std::endl;
    return *this;
}

Intern::~Intern()
{
    std::cout << "Intern Destructor Called" << std::endl;
}

AForm* Intern::createShrubberyCreationForm(const std::string &target)
{
    return new ShrubberyCreationForm(target);
}

AForm* Intern::createRobotomyRequestForm(const std::string &target)
{
    return new RobotomyRequestForm(target);
}

AForm* Intern::createPresidentialPardonForm(const std::string &target)
{
    return new PresidentialPardonForm(target);
}

const Intern::FormType Intern::formTypes[3] = {
    {"shrubbery creation", &Intern::createShrubberyCreationForm},
    {"robotomy request", &Intern::createRobotomyRequestForm},
    {"presidential pardon", &Intern::createPresidentialPardonForm}
};

AForm* Intern::makeForm(const std::string &formName, const std::string &target)
{
    for (int i = 0; i < 3; i++) {
        if (formName == formTypes[i].name) {
            AForm* form = (this->*formTypes[i].creator)(target);
            std::cout << "Intern creates " << formName << std::endl;
            return form;
        }
    }
    
    std::cout << "Intern cannot create form: " << formName << " - form name not found" << std::endl;
    return NULL;
}