#include "AAnimal.hpp"

AAnimal::AAnimal() 
	: _type("other") { 
	std::cout << "AAnimal constructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal &copy){
	*this = copy;
}

AAnimal& AAnimal::operator=(const AAnimal &other) {
	if(this != &other)
		_type = other._type;
	return (*this);
}

AAnimal::~AAnimal() {
	std::cout << "AAnimal destructor called" << std::endl;
}

const std::string& AAnimal::getType() const { return (_type); }
