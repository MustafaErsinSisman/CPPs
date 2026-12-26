#include <iostream>
#include <string>
#include "Array.hpp"

#define MAX_VAL 750 //? bu neden sınır

int main(int, char**)
{
	Array<int> numbers(MAX_VAL);
	int* mirror = new int[MAX_VAL];

	std::srand(std::time(NULL));

	for (int i = 0; i < MAX_VAL; i++)
	{
		const int value = std::rand();
		numbers[i] = value;
		mirror[i] = value;
	}

	//SCOPE
	{
		Array<int> tmp = numbers;
		Array<int> test(tmp);
		if (tmp.size() > 0)
			tmp[0] = -999999999;
		if (numbers[0] == -999999999)
		{
			std::cerr << R << "Shallow copy detected!" << std::endl;
			delete[] mirror;
			return 1;
		}
	}

	for (int i = 0; i < MAX_VAL; i++)
	{
		if (mirror[i] != numbers[i])
		{
			std::cerr << R << "didn't save the same value!!" << std::endl;
			delete[] mirror;
			return 1;
		}
	}

	const Array<int> constNumbers(numbers);

	std::cout << Y << "const size: " << constNumbers.size() << ", first: " << constNumbers[0] << std::endl;

	Array<int> empty;

	std::cout << Y << "empty size: " << empty.size() << std::endl;

	try
	{
		(void)empty[0];
	}
	catch (const std::exception& e)
	{
		std::cerr << R << e.what() << '\n';
	}

	try
	{
		numbers[-2] = 0;
	}
	catch (const std::exception& e)
	{
		std::cerr << R << e.what() << '\n';
	}
	try
	{
		numbers[MAX_VAL] = 0;
	}
	catch (const std::exception& e)
	{
		std::cerr << R << e.what() << '\n';
	}

	Array<std::string> strinArr(2);

	strinArr[0] = "Merlin";
	strinArr[1] = "Shimmer";

	std::cout << G << strinArr[0] << " " << strinArr[1] << RST << std::endl;

	// std::cout << B << "\nThe difference between int and int(): " << RST << std::endl;
	// int* a = new int();
	// int* b = new int;
	// std::cout << Y << *a << " UB-> " << *b << RST << std::endl;
	// delete a;
	// delete b;

	delete[] mirror;
	
	return 0;
}