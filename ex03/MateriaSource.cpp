#include "MateriaSource.hpp"

MateriaSource::MateriaSource() {
	for (int i = 0; i != 4; i++)
		_materia_type[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource& copy) { *this = copy; }

MateriaSource& MateriaSource::operator=(const MateriaSource& other) {
	if(this != &other)
	{
		for (int i = 0; i != 4; i++)
			_materia_type[i] = other._materia_type[i];
	}
	return (*this);
}

MateriaSource::~MateriaSource() {}

void MateriaSource::learnMateria(AMateria* m){
	for (int i = 0; i != 4; i++)
	{
		if(_materia_type[i] == NULL)
		{
			_materia_type[i] = m;
			return;
		}
	}
	std::cerr << "This objet can't learn more Materia" << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const & type) {
	for (int i = 0; i != 4; i++)
	{
		if(_materia_type[i]->getType() == type)
			return(_materia_type[i]);
	}
	std::cerr << "Materia passed as parameter is unknowned" << std::endl;
	return (0);
}

