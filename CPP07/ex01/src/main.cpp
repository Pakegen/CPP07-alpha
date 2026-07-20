#include <iostream>
#include <string>
#include "iter.hpp"

template <typename T>
void printElement(const T &element)
{
	std::cout << element << std::endl;
}

void addOne(int &number)
{
	++number;
}

int main()
{
	int numbers[] = {1, 2, 3, 4};
	iter(numbers, 4, addOne);
	iter(numbers, 4, printElement<int>);

	const std::string words[] = {"hello", "cpp"};
	iter(words, 2, printElement<std::string>);
	return 0;
}
