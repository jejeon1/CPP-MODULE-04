#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	const int size = 4;
	AAnimal* animals[size];

	for (int i = 0; i < size / 2; i++)
		animals[i] = new Dog();

	for (int i = size / 2; i < size; i++)
		animals[i] = new Cat();

	for (int i = 0; i < size; i++)
		animals[i]->makeSound();

	for (int i = 0; i < size; i++)
		delete animals[i];

	std::cout << "-------- Deep copy test --------" << std::endl;

	Dog original;
	original.setIdeas(0, "original idea");

	Dog copy = original;

	original.setIdeas(0, "changed idea");

	std::cout << "original: " << original.getIdeas(0) << std::endl;
	std::cout << "copy: " << copy.getIdeas(0) << std::endl;

	return 0;
}