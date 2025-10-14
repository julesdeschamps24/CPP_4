#include "Cat.hpp"
#include <Animal.hpp>
#include <Brain.hpp>

Cat::Cat() : Animal() { 
	_type = "Cat";
	if(MESSAGE)
		std::cout << "Cat constructor called" << std::endl;
	_brain = new Brain();
}

Cat::Cat(const Cat &copy) : Animal(copy), _brain(NULL) {
	*this = copy;
}

Cat& Cat::operator=(const Cat &other) {
	if(this != &other)
	{
		Animal::operator=(other);
		if(_brain)
			delete _brain;
		_brain = new Brain(*other._brain);
	}
	return (*this);
}

Cat::~Cat() {
	if(MESSAGE)
		std::cout << "Cat destructor called" << std::endl;
	delete _brain;
}

Brain* Cat::getBrain() const { return (_brain); };

void Cat::makeSound() const {
	std::cout << "Mew mew" << std::endl;
}
