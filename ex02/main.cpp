#include "Dog.hpp"
#include "Cat.hpp"
#include "AAnimal.hpp"

int	main(void)
{
	// const AAnimal* meta = new AAnimal();
	const AAnimal* j = new Dog();
	const AAnimal* i = new Cat();

	std::cout << std::endl;

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;

	i->makeSound(); 
	j->makeSound();
	i->getBrain()->setIdea(0, "bullying another cat");
	std::cout << i->getType() << " thinks about " << i->getBrain()->getIdea(0) << std::endl;
	// meta->makeSound();

	std::cout << std::endl;

	// delete meta;
	delete j;
	delete i;
	return (0);
}
