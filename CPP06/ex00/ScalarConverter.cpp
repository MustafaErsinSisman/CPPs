#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& copy) { (void) copy; }

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& copy) { (void) copy; return *this; }

ScalarConverter::~ScalarConverter() {}

const char* ScalarConverter::InvalidParameterException::what() const throw() { return "Error: Invalid Parameter!"; }

static bool isThereAWhiteSpace(const std::string& literal)
{
	for (size_t i = 0; i < literal.size(); i++)
	{
		if (std::isspace(static_cast<unsigned char>(literal[i])))
			return false;
	}

	return true;
}

static bool isPseudo(const std::string& l)
{
	return (l == "nan" || l == "nanf"
		|| l == "inf" || l == "inff"
		|| l == "+inf" || l == "+inff"
		|| l == "-inf" || l == "-inff");
}

static bool isValidParameter(const std::string& l)
{
	int dotCount = 0;

	if (l.size() == 0 || !isThereAWhiteSpace(l))
		return false;
	if (!isPseudo(l))
	{
		for (size_t i = 0; i < l.length(); i++)
		{
			if (l[i] == '+' || l[i] == '-')
				i++;
			if (l[i] == '.')
				dotCount++;
			if (dotCount > 1 || (l[i] == '.' && i + 1 == l.length()))
				return false;
			if (!(std::isdigit(l[i]) || l[i] == '.') && i + 1 != l.length())
				return false;
			if (l[i] == 'f' && i + 1 == l.length() && dotCount != 1)
				return false;
		}		
	}
	return true;
}

static void writePseudo(const std::string& l)
{
	std::string p;
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;

	if (l == "nan" || l == "nanf")
		p = "nan";
	else if (l == "inf" || l == "+inf" || l == "inff" || l == "+inff")
		p = "+inf";
	else
		p = "-inf";

	std::cout << "float: " << p << "f" << std::endl;
	std::cout << "double: " << p << std::endl;
}

static void writeChar(const double d)
{
	if (d >= 0 && d <= 127)
	{
		if (std::isprint(static_cast<char>(d)))
			std::cout << "char: " << static_cast<char>(d) << std::endl;
		else
			std::cout << "char: Non displayable" << std::endl;
	}
	else
		std::cout << "char: impossible" << std::endl;
}

// static void writeInt(const double d)
// {

// }

static void writeLiteral(const std::string& l)
{
	const double d = std::atof(l.c_str());
	
	writeChar(d);
	// writeInt(d);
	// writeFloat(d);
	// writeDouble(d);
}

void ScalarConverter::convert(const std::string& literal)
{
	
	if (!isValidParameter(literal))
		throw InvalidParameterException();
	if (isPseudo(literal))
		writePseudo(literal);
	else
		writeLiteral(literal);
}
