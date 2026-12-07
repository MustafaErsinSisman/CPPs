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
	std::cout << Y	<< "ScalarConverter copy assignment operator called"
			<< RST << std::endl;
	(void) copy;
	return *this;
}

ScalarConverter::~ScalarConverter()
{
	std::cout << R	<< "ScalarConverter destructor called"
			<< RST << std::endl;
}

void ScalarConverter::convert(const std::string& literal)
{
	// nan nanf inf inff impossible non-displayable

	if (literal.length() == 1)
	{
		char c = literal.at(0);
		writeInfo(c, static_cast<int>(c), static_cast<float>(c), static_cast<double>(c));
	}

	if (literal.at(literal.length() - 1) == 'f')
	{
		float f = std::strtof(literal.c_str(), NULL);
		writeInfo('\0', static_cast<int>(f), f, static_cast<double>(f)); 
	}
}
void writeInfo(char c, int i, float f, double d)
{
	if (c)
		std::cout << "char: " << c << std::endl;
	else
		std::cout << "nondisplayable" << std::endl;
	if (i)
		std::cout << "int: " << i << std::endl;
	if (f)
		std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f" << std::endl;
	if (d)
		std::cout << "double: " << std::fixed << std::setprecision(1) << d << std::endl;
}

// std::ostream& operator<<(std::ostream& out, const ScalarConverter& b)
// {
// 	out << GB << b.getName() << ", ScalarConverter grade " << b.getGrade() << "." << RST << std::endl;
// 	return out;
// }
