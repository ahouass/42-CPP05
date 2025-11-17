#pragma once

#include "AForm.hpp"

#include <string>
#include <iostream>
#include <exception>
#include <fstream>

class RobotomyRequestForm : public AForm
{
	private :
		std::string	target;

	public:
		RobotomyRequestForm();
		RobotomyRequestForm(const std::string	&target);
		RobotomyRequestForm(const RobotomyRequestForm& copy);
		RobotomyRequestForm& operator=(const RobotomyRequestForm &other);
		~RobotomyRequestForm();
		void	execute(Bureaucrat const & executor) const;
};
