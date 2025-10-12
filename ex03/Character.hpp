#pragma once 

#include "ICharacter.hpp"
#include <string>

class Character : public ICharacter
{
		public:
			Character( std::string name = "Noname");
			Character(const Character& copy);
			Character& operator=(const Character& other);
			virtual ~Character();
			virtual std::string const & getName() const;
			virtual void equip(AMateria* m);
			virtual void unequip(int idx);
			virtual void use(int idx, ICharacter& target);
		private:
			std::string _name;
			AMateria* _stuff[4];
};
