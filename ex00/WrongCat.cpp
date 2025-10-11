#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal() { 
	_type = "WrongCat";
	std::cout << "WrongCat constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat &copy){
	*this = copy;
}

WrongCat& WrongCat::operator=(const WrongCat &other) {
	if(this != &other)
		_type = other._type;
	return (*this);
}

WrongCat::~WrongCat() {
	std::cout << "WrongCat destructor called" << std::endl;
}

void WrongCat::makeSound() const {
	std::cout << "Mew mew" << std::endl;
}
