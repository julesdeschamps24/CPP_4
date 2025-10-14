#include "Dog.hpp"
#include <Animal.hpp>
#include <Brain.hpp>

Dog::Dog(): Animal(), _brain(new Brain()) { 
	_type = "Dog"; 
	if(MESSAGE)
		std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog &copy) : Animal(copy), _brain(NULL) {
	*this = copy;
}

Dog& Dog::operator=(const Dog &other) {
	if(this != &other)
	{
		_type = other._type;
	if(_brain)
		delete _brain;
	_brain = new Brain(*other._brain);
	}
	return (*this);
}

Dog::~Dog() {
	delete _brain;
	if(MESSAGE)
		std::cout << "Dog destructor called" << std::endl;	
}

Brain* Dog::getBrain() const { return (_brain); };

void Dog::makeSound() const {
	std::cout << "Bark bark" << std::endl;
}

