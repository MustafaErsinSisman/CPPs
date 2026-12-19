# include "ScalarConverter.hpp"

int main(int ac, char **av)
{
	if (ac != 2)
	{
		std::cerr << R << "Error: Please enter one parameter." << RST << std::endl;
		std::exit(EXIT_FAILURE);
	}

	try
	{
		ScalarConverter::convert(av[1]);
	}
	catch(const std::exception& e)
	{
		std::cerr << R << e.what() << RST << std::endl;
	}
	return 0;
}
