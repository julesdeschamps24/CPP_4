#pragma once

#include <string>
#include <iostream>

class Brain
{
	 public:
		Brain();
		Brain(const Brain& copy);
		Brain& operator=(const Brain& other);
		~Brain();

		void setIdea(int i, const std::string& idea);
		const std::string& getIdea(int i) const;

	 private:
		std::string _ideas[100];
};
