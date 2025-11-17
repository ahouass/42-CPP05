#pragma once

#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <string>
#include <iostream>

class Intern
{
	private:
		AForm* createShrubberyCreationForm(const std::string &target);
		AForm* createRobotomyRequestForm(const std::string &target);
		AForm* createPresidentialPardonForm(const std::string &target);
		
		typedef AForm* (Intern::*FormCreator)(const std::string &target);
		
		struct FormType {
			std::string name;
			FormCreator creator;
		};
		
		static const FormType formTypes[3];

	public:
		Intern();
		Intern(const Intern &copy);
		Intern& operator=(const Intern &other);
		~Intern();

		AForm* makeForm(const std::string &formName, const std::string &target);
};