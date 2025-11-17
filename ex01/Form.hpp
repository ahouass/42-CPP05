#pragma once

#include "Bureaucrat.hpp"

#include <string>
#include <iostream>
#include <exception>

class Form
{
	private :
    	const std::string	name;
    	bool				isSigned;
		int					signGrade;
		int					executeGrade;

	public :
		Form();
        Form(const std::string &name, int signGrade, int executeGrade);
        Form(const Form &copy);
        Form& operator=(const Form &other);
        ~Form();

		std::string		getName() const;
		bool			getIsSigned() const;
		int				getSignGrade() const;
		int				getExecuteGrade() const;

		void			beSigned(Bureaucrat b);

		class GradeTooHighException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };

        class GradeTooLowException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
};

std::ostream& operator<<(std::ostream& os, const Form& f);