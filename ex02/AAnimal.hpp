#pragma once

#include "Brain.hpp"
#include <string>
#include <iostream>

class AAnimal
{
	 public:
		AAnimal();
		AAnimal(const AAnimal &copy);
		AAnimal &operator=(const AAnimal &other);
		virtual ~AAnimal();

		const std::string& getType() const;
		virtual Brain* getBrain() const = 0;

		virtual void makeSound() const = 0;
		
	 protected:
		std::string _type;
		
};
