#pragma once

#include "AForm.hpp"

#include <string>
#include <iostream>
#include <exception>
#include <fstream>

class ShrubberyCreationForm : public AForm
{
	private :
		std::string	target;

	public:
		ShrubberyCreationForm();
		ShrubberyCreationForm(const std::string	&target);
		ShrubberyCreationForm(const ShrubberyCreationForm& copy);
		ShrubberyCreationForm& operator=(const ShrubberyCreationForm &other);
		~ShrubberyCreationForm();
		void	execute(Bureaucrat const & executor) const;
};
