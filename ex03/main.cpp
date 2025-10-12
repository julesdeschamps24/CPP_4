#include "Character.hpp"
#include "Cure.hpp"
#include "Ice.hpp"
#include "MateriaSource.hpp"

int	main(void)
{
	//mandatory
	{
	IMateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());
	ICharacter* me = new Character("me");
	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);
	ICharacter* bob = new Character("bob");
	(void)bob;
	me->use(0, *bob);
	me->use(1, *bob);
	delete bob;
	delete me;
	delete src;
	}

	std::cout << "\n\n" << std::endl;
	//error
	{
		std::cout << "1" << std::endl;
		MateriaSource og;
		IMateriaSource* src = &og;

		src->learnMateria(new Ice);
		src->learnMateria(new Ice);
		src->learnMateria(new Ice);
		src->learnMateria(new Cure);
		src->learnMateria(new Cure);

		MateriaSource copy(og);
		MateriaSource copy2;

		copy2 = copy;

		std::cout << "\n2" <<std::endl;
		
		Character brother("judescha");
		ICharacter* not_me = &brother;
		Ice *ice = new Ice();
		Cure *cure = new Cure();
		not_me->equip(ice);
		not_me->equip(ice);
		not_me->equip(cure);
		
		Ice *ice2 = new Ice();
		Ice *ice3 = new Ice();
		Ice *ice4 = new Ice();

		not_me->equip(ice2);
		not_me->equip(ice3);
		not_me->equip(ice4);

		not_me->unequip(-3);
		not_me->unequip(4);

		not_me->unequip(3);
		not_me->unequip(3);

		not_me->equip(ice4);

		delete ice3;

		std::cout << "\n3" <<std::endl;
		ICharacter* bob = new Character("bob");
		(void)bob;
		
		not_me->use(4, *bob);

		not_me->unequip(3);
		not_me->use(3, *bob);

		delete ice4;
		delete bob;

		std::cout << "\n4" <<std::endl;
		Character char_copy(brother);
		Character char_copy2;
		char_copy2 = char_copy;
	}
	return 0;
}
