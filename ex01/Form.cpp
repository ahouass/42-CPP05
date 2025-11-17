#include "Form.hpp"

Form::Form()
{
    std::cout << "Form Default Contructor Called" << std::endl;
}

Form::Form(const std::string &name, int signGrade, int executeGrade) : name(name), isSigned(0), signGrade(signGrade), executeGrade(executeGrade)
{
    if(signGrade < 1 || executeGrade < 1)
        throw Form::GradeTooHighException();
    else if(signGrade > 150 || executeGrade > 150)
        throw Form::GradeTooLowException();
    std::cout << "Form Initialiser Contructor Called" << std::endl;
}

Form::Form(const Form &copy) : name(copy.name), isSigned(copy.isSigned), signGrade(copy.signGrade), executeGrade(copy.executeGrade)
{
    std::cout << "Form Copy Contructor Called" << std::endl;
}

Form& Form::operator=(const Form &other)
{
    isSigned = other.isSigned;
    signGrade = other.signGrade;
    executeGrade = other.executeGrade;
    std::cout << "Form Copy Assignement Called" << std::endl;
    return *this;
}

Form::~Form()
{
    std::cout << "Form Default Destructor Called" << std::endl;
}

std::string		Form::getName() const
{
    return      name;
}

bool			Form::getIsSigned() const
{
    return      isSigned;
}

int				Form::getSignGrade() const
{
    return      signGrade;
}

int				Form::getExecuteGrade() const
{
    return      executeGrade;
}

void            Form::beSigned(Bureaucrat b)
{
    if (b.getGrade() > this->signGrade)
        throw Form::GradeTooLowException();
    this->isSigned = true;
}

std::ostream& operator<<(std::ostream& os, const Form& f)
{
    os << "Form name : " << f.getName() << ", sign : " << f.getIsSigned() << " grade required to sign it : " << f.getSignGrade() << " grade required to execute it : " << f.getExecuteGrade() << ".";
    return os;
}

const char* Form::GradeTooHighException::what() const throw()
{
    return "Grade too high!";
}

const char* Form::GradeTooLowException::what() const throw()
{
    return "Grade too low!";
}

