#pragma once

#include "AForm.hpp"

#include <string>
#include <iostream>
#include <exception>
#include <fstream>

class PresidentialPardonForm : public AForm
{
	private :
		std::string	target;

	public:
		PresidentialPardonForm();
		PresidentialPardonForm(const std::string	&target);
		PresidentialPardonForm(const PresidentialPardonForm& copy);
		PresidentialPardonForm& operator=(const PresidentialPardonForm &other);
		~PresidentialPardonForm();
		void	execute(Bureaucrat const & executor) const;
};
