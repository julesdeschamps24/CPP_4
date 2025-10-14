#include "Animal.hpp"

Animal::Animal() 
	: _type("other") { 
	if(MESSAGE)
		std::cout << "Animal constructor called" << std::endl;
}

Animal::Animal(const Animal &copy){
	*this = copy;
}

Animal& Animal::operator=(const Animal &other) {
	if(this != &other)
		_type = other._type;
	return (*this);
}

Animal::~Animal() {
	if(MESSAGE)
		std::cout << "Animal destructor called" << std::endl;
}

const std::string& Animal::getType() const { return (_type); }
Brain* Animal::getBrain() const {return NULL;}

void Animal::makeSound() const {
	std::cout << "Weird sounds" << std::endl;
}
