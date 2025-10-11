#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() 
	: _type("other") { 
	std::cout << "WrongAnimal constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &copy){
	*this = copy;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal &other) {
	if(this != &other)
		_type = other._type;
	return (*this);
}

WrongAnimal::~WrongAnimal() {
	std::cout << "WrongAnimal destructor called" << std::endl;
}

const std::string& WrongAnimal::getType() const { return (_type); }

void WrongAnimal::makeSound() const {
	std::cout << "Weird sounds" << std::endl;
}
