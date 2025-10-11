#include "Cat.hpp"

Cat::Cat() : Animal() { 
	_type = "Cat";
	std::cout << "Cat constructor called" << std::endl;
}

Cat::Cat(const Cat &copy){
	*this = copy;
}

Cat& Cat::operator=(const Cat &other) {
	if(this != &other)
		_type = other._type;
	return (*this);
}

Cat::~Cat() {
	std::cout << "Cat destructor called" << std::endl;
}

void Cat::makeSound() const {
	std::cout << "Mew mew" << std::endl;
}
