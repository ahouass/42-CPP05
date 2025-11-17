#include "AForm.hpp"

AForm::AForm() : name("NoName"), isSigned(0), signGrade(100), executeGrade(100)
{
    std::cout << "AForm Default Contructor Called" << std::endl;
}

AForm::AForm(const std::string &name, int signGrade, int executeGrade) : name(name), isSigned(0), signGrade(signGrade), executeGrade(executeGrade)
{
    if(signGrade < 1 || executeGrade < 1)
        throw AForm::GradeTooHighException();
    else if(signGrade > 150 || executeGrade > 150)
        throw AForm::GradeTooLowException();
    std::cout << "AForm Initialiser Contructor Called" << std::endl;
}

AForm::AForm(const AForm &copy) : name(copy.name), isSigned(copy.isSigned), signGrade(copy.signGrade), executeGrade(copy.executeGrade)
{
    std::cout << "AForm Copy Contructor Called" << std::endl;
}

AForm& AForm::operator=(const AForm &other)
{
    isSigned = other.isSigned;
    std::cout << "AForm Copy Assignement Called" << std::endl;
    return *this;
}

AForm::~AForm()
{
    std::cout << "AForm Default Destructor Called" << std::endl;
}

std::string		AForm::getName() const
{
    return      name;
}

bool			AForm::getIsSigned() const
{
    return      isSigned;
}

int				AForm::getSignGrade() const
{
    return      signGrade;
}

int				AForm::getExecuteGrade() const
{
    return      executeGrade;
}

void            AForm::beSigned(const Bureaucrat &b)
{
    if (b.getGrade() > this->signGrade)
        throw AForm::GradeTooLowException();
    this->isSigned = true;
}

std::ostream& operator<<(std::ostream& os, const AForm& f)
{
    os << "AForm name : " << f.getName() << ", sign : " << f.getIsSigned() << " grade required to sign it : " << f.getSignGrade() << " grade required to execute it : " << f.getExecuteGrade() << ".";
    return os;
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "Grade too high!";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "Grade too low!";
}

const char* AForm::FormNotSignedException::what() const throw()
{
    return "Form Not Signed!";
}
