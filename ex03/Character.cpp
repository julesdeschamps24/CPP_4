#include "Character.hpp"
#include <AMateria.hpp>

Character::Character( std::string name ) :_name(name) {
	for (int i = 0; i != 4; i++)
		_stuff[i] = NULL;
}

Character::Character(const Character& copy) {
	for (int i = 0; i != 4; i++)
		_stuff[i] = NULL;
	*this = copy;
}
Character& Character::operator=(const Character& other) {
	if(this != &other)
	{
		_name = other._name;
		for (int i = 0; i != 4; i++)
			if(other._stuff[i] != NULL)
				_stuff[i] = other._stuff[i]->clone();
	}
	return (*this);
}

Character::~Character() {
	for (int i = 0; i != 4; i++)
		if(_stuff[i] != NULL)
			delete _stuff[i];
}

std::string const & Character::getName() const {return (_name);}

void Character::equip(AMateria* m) {
	for (int i = 0; i != 4; i++)
	{
		if(_stuff[i] == m)
		{
			std::cout << "Materia already equiped" << std::endl;
			return;
		}
		if(_stuff[i] == NULL)
		{
			_stuff[i] = m;
			return;
		}
	}
	std::cout << "Inventory of " << getName() <<" is full, delete this Materia in the main" << std::endl;
}

void Character::unequip(int idx) {
	if(idx < 0 || idx > 3)
	{
		std::cerr << "Error: index of unequip is out of scope" << std::endl;
		return;
	}
	if(_stuff[idx] == NULL)
	{
		std::cout << "Slot " << idx << " is already empty" << std::endl;
		return;
	}
	_stuff[idx] = NULL;
	std::cout << "Slot " << idx << " is now empty" << std::endl;
}

void Character::use(int idx, ICharacter& target) {
	if(idx < 0 || idx > 3)
	{
		std::cerr << "Error: index of use is out of scope" << std::endl;
		return;
	}
	if(_stuff[idx] == NULL)
	{
		std::cerr << "Slot " << idx << " is empty" << std::endl;
		return;
	}
	_stuff[idx]->use(target);
	
}
