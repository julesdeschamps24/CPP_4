#include "Dog.hpp"
#include <Animal.hpp>

Dog::Dog(): Animal() { 
	_type = "Dog"; 
	std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog &copy){
	*this = copy;
}

Dog& Dog::operator=(const Dog &other) {
	if(this != &other)
		_type = other._type;
	return (*this);
}

Dog::~Dog() {
	std::cout << "Dog destructor called" << std::endl;	
}

void Dog::makeSound() const {
	std::cout << "Bark bark" << std::endl;
}

