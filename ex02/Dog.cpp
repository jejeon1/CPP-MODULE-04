#include "Dog.hpp"

Dog::Dog()
{
	this->_type = "Dog";
	_brain = new Brain();
	std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : AAnimal(other)
{
	std::cout << "Dog copy constructor called" << std::endl;
	_brain = new Brain(*other._brain);
}

Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog copy assignment called" << std::endl;
	if (this != &other)
	{
		AAnimal::operator=(other);
		*_brain = *other._brain;
	}
	return *this;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called" << std::endl;
	delete _brain;
}

void Dog::makeSound() const
{
	std::cout << "Dog sound called" << std::endl;
}

void Dog::setIdeas(int idx, const std::string& str)
{
	this->_brain->setIdeas(idx, str);
}

std::string Dog::getIdeas(int idx) const
{
	return this->_brain->getIdeas(idx);
}