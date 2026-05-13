#include "Cat.hpp"

Cat::Cat()
{
	this->_type = "Cat";
	_brain = new Brain();
	std::cout << "Cat constructor called" << std::endl;
}

Cat::Cat(const Cat& other) : AAnimal(other)
{
	std::cout << "Cat copy constructor called" << std::endl;
	_brain = new Brain(*other._brain);
}

Cat& Cat::operator=(const Cat& other)
{
	std::cout << "Cat copy assignment called" << std::endl;
	if (this != &other)
	{
		AAnimal::operator=(other);
		*_brain = *other._brain;
	}
	return *this;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called" << std::endl;
	delete _brain;
}

void Cat::makeSound() const
{
	std::cout << "Cat sound called" << std::endl;
}

void Cat::setIdeas(int idx, const std::string& str)
{
	this->_brain->setIdeas(idx, str);
}

std::string Cat::getIdeas(int idx) const
{
	return this->_brain->getIdeas(idx);
}