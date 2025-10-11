#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include <Animal.hpp>
#include <WrongAnimal.hpp>
#include <iostream>

int	main(void)
{
	{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << std::endl;

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;

	i->makeSound(); 
	j->makeSound();
	meta->makeSound();

	std::cout << std::endl;

	delete meta;
	delete j;
	delete i;
	}
	{
	WrongAnimal a;
	WrongCat c;
	const WrongAnimal* wrong_meta = &a;
	const WrongAnimal* wrong_i = &c;

	std::cout << std::endl;

	a.makeSound();
	c.makeSound();

	std::cout << std::endl;

	wrong_meta->makeSound();
	wrong_i->makeSound(); 

	std::cout << std::endl;
	}
	return (0);
}
