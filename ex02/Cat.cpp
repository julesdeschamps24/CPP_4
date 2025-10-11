#include "Cat.hpp"
#include <AAnimal.hpp>
#include <Brain.hpp>

Cat::Cat() : AAnimal() { 
	_type = "Cat";
	std::cout << "Cat constructor called" << std::endl;
	_brain = new Brain();
}

Cat::Cat(const Cat &copy) : AAnimal(copy), _brain(NULL) {
	*this = copy;
}

Cat& Cat::operator=(const Cat &other) {
	if(this != &other)
	{
		AAnimal::operator=(other);
		if(_brain)
			delete _brain;
		_brain = new Brain(*other._brain);
	}
	return (*this);
}

Cat::~Cat() {
	std::cout << "Cat destructor called" << std::endl;
	delete _brain;
}

Brain* Cat::getBrain() const { return (_brain); };

void Cat::makeSound() const {
	std::cout << "Mew mew" << std::endl;
}
