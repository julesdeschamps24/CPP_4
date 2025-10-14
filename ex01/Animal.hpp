#pragma once

#include "Brain.hpp"
#include <string>
#include <iostream>

#define MESSAGE 1

class Animal
{
	 public:
		Animal();
		Animal(const Animal &copy);
		Animal &operator=(const Animal &other);
		virtual ~Animal();

		const std::string& getType() const;
		virtual Brain* getBrain() const;

		virtual void makeSound() const;
		
	 protected:
		std::string _type;
		
};
