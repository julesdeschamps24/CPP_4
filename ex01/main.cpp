#include "Dog.hpp"
#include "Cat.hpp"
#include "Animal.hpp"

int	main(void)
{
	{
	Animal* array[100];
	for (int i = 0; i != 100; i++)
	{
		if(i % 2 == 1)
			array[i] = new Dog();
		else
			array[i] = new Cat();
	}
	for (int i = 0; i != 100; i++)
	{
		for (int j = 0; j != 100; j++)
		{
			if(j % 3 == 2)
				array[i]->getBrain()->setIdea(j, "eat");
			else if(j % 3 == 1)
				array[i]->getBrain()->setIdea(j, "think");
			else
				array[i]->getBrain()->setIdea(j, "sleep");
			if(j < 3)
				std::cout << array[i]->getType() << " thinks about " << array[i]->getBrain()->getIdea(j) << std::endl;
		}
		std::cout << std::endl;
	}
	for (int i = 0; i != 100; i++)
		delete array[i];
	}
	{
		if(MESSAGE)
			std::cout << "\n\n" << std::endl;
		Dog a;
		Dog b = a;
	}
	return (0);
}
