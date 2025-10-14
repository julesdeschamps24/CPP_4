#include "Brain.hpp"
#include "Animal.hpp"

Brain::Brain() {
	if(MESSAGE)
		std::cout << "Brain constructor called" << std::endl;
	for (int i = 0; i != 100; i++)
		_ideas[i] = "empty";

}

Brain::Brain(const Brain& copy) { *this = copy; }

Brain& Brain::operator=(const Brain& other) {
	if(this != &other)
	{
		for (int i = 0; i != 100; i++)
			_ideas[i] = other._ideas[i];
	}
	return (*this);
}

Brain::~Brain() {
	if(MESSAGE)
		std::cout << "Brain destructor called" << std::endl;
}

void Brain::setIdea(int i, const std::string& idea) {  
	if(i >= 0 && i < 100)
		_ideas[i] = idea;
}

const std::string& Brain::getIdea(int i) const {
	static const std::string empty = "empty";
	if(i >= 0 && i < 100)
		return (_ideas[i]);
	return(empty);
}
