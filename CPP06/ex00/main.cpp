# include "ScalarConverter.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cout << "Please enter a parameter." << std::endl;
		std::exit(EXIT_FAILURE);
	}

	ScalarConverter::convert(av[1]);
	float f = 123.0f;
	std::cout << std::fixed << std::setprecision(1) << f << std::endl;
	return 0;
}
