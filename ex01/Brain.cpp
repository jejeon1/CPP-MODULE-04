#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain constructor called" << std::endl;
}

Brain::Brain(const Brain& other)
{
	std::cout << "Brain copy constructor called" << std::endl;
	for (int i = 0; i < 100; i++)
		this->ideas[i] = other.ideas[i];
}
Brain& Brain::operator=(const Brain& other)
{
	std::cout << "Brain copy assignment called" << std::endl;
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
			this->ideas[i] = other.ideas[i];
	}
	return (*this);
}

Brain::~Brain()
{
	std::cout << "Brain destructor called" << std::endl;
}


void Brain::setIdeas(int idx, const std::string& str)
{
	if (idx >= 0 && idx < 100)
		this->ideas[idx] = str;
}

std::string Brain::getIdeas(int idx) const
{
	if (idx >= 0 && idx < 100)
		return this->ideas[idx];
	return "Error idx";
}