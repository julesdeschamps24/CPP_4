#pragma once

#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
		public:
			MateriaSource();
			MateriaSource(const MateriaSource& copy);
			MateriaSource& operator=(const MateriaSource& other);
			virtual ~MateriaSource();
			virtual void learnMateria(AMateria* m);
			virtual AMateria* createMateria(std::string const & type);
		private:
			AMateria* _materia_type[4];
};
