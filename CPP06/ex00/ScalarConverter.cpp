#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
	std::cout << G	<< "ScalarConverter default constructor called"
			<< RST << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter& copy)
{
	(void) copy;
	std::cout << B	<< "ScalarConverter copy constructor called"
			<< RST << std::endl;
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& copy)
{
	(void) copy;
	std::cout << Y	<< "ScalarConverter copy assignment operator called"
			<< RST << std::endl;
	return *this;
}

ScalarConverter::~ScalarConverter()
{
	std::cout << R	<< "ScalarConverter destructor called"
			<< RST << std::endl;
}

const char* ScalarConverter::InvalidParameterException::what() const throw()
{
	return "Error: Invalid Parameter!";
}

static bool isValidParameter(const std::string& literal)
{
	for (size_t i = 0; i < literal.size(); i++)
	{
		if (std::isspace(static_cast<unsigned char>(literal[i])))
			return false;
	}

	return true;
}

static bool isPseudo(const std::string& literal)
{
	const char* pseudos[] = {"nan", "nanf", "inf", "inff", "+inf", "+inff", "-inf", "-inff"};

	for (size_t i = 0; i < 8; i++)
	{
		if (literal == pseudos[i])
			return true;
	}
	return false;
}

static void writeInfo(bool isPseudo, const std::string& literal)
{
	if (isPseudo)
	{
		std::cout << "char: impossible" << std::endl;
		std::cout << "int: impossible" << std::endl;
		if (literal[0] == '+' || literal[0] == '-')
		{
			std::cout << "float: " << literal.substr(0, 4) << "f" << std::endl;
			std::cout << "double: " << literal.substr(0, 4) << std::endl;

		}
		else
		{
			std::cout << "float: " << literal.substr(0, 3) << "f" << std::endl;
			std::cout << "double: " << literal.substr(0, 3) << std::endl; 
		}
	}
	else
	{
		std::cout << "char: " << std::endl;
		std::cout << "int: " << std::endl;
		std::cout << "float: " << std::endl;
		std::cout << "double: " << std::endl;

	}
}

void ScalarConverter::convert(const std::string& literal)
{
	if (literal.size() == 0 || !isValidParameter(literal))
		throw InvalidParameterException();

	if (isPseudo(literal))
	{
		writeInfo(true, literal);
	}
	else if (literal.size() == 1)
	{
		
	}
}

// std::ostream& operator<<(std::ostream& out, const ScalarConverter& b)
// {
// 	out << GB << b.getName() << ", ScalarConverter grade " << b.getGrade() << "." << RST << std::endl;
// 	return out;
// }
