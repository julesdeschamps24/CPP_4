#pragma once

#include <string>
#include <iostream>

class Animal
{
	 public:
		Animal();
		Animal(const Animal &copy);
		Animal &operator=(const Animal &other);
		virtual ~Animal();

		const std::string& getType() const;

		virtual void makeSound() const;
		
	 protected:
		std::string _type;
		
};
