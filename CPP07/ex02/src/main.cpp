#include <iostream>
#include <string>
#include "Array.hpp"

class Person
{
public:
	std::string name;
	int age;

	Person() : name("unknown"), age(0) {}
	Person(std::string const &name, int age) : name(name), age(age) {}
};

int main()
{
	try
	{
		Array<int> arr(5);
		for (unsigned int i = 0; i < arr.size(); ++i)
			arr[i] = i * 10;

		Array<int> copy = arr;
		copy[0] = 999;
		std::cout << "Original[0]: " << arr[0] << std::endl;
		std::cout << "Copy[0]: " << copy[0] << std::endl;
		std::cout << arr[10] << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n--- Now testing with a complex type (Person) ---" << std::endl;
	try
	{
		Array<Person> people(3);
		std::cout << "Default person[0]: " << people[0].name << ", " << people[0].age << std::endl;

		people[0] = Person("Alice", 30);
		people[1] = Person("Bob", 25);

		Array<Person> peopleCopy = people;
		peopleCopy[0] = Person("Changed", 99);

		std::cout << "Original[0]: " << people[0].name << ", " << people[0].age << std::endl;
		std::cout << "Copy[0]:     " << peopleCopy[0].name << ", " << peopleCopy[0].age << std::endl;

		const Array<Person> constPeople(people);
		std::cout << "Const read [1]: " << constPeople[1].name << ", " << constPeople[1].age << std::endl;

		std::cout << people[10].name << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	return 0;
}
