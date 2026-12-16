#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}

ScalarConverter::ScalarConverter(const ScalarConverter& copy) { (void) copy; }

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& copy) { (void) copy; return *this; }

ScalarConverter::~ScalarConverter() {}

const char* ScalarConverter::InvalidParameterException::what() const throw() { return "Error: Invalid Parameter!"; }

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
	size_t i = 0;

	if (l.length() == 0)
		return false;
	if (l.length() == 1 && std::isprint(static_cast<unsigned char>(l[0])))
		return true;
	if (isPseudo(l))
		return true;
	if (l[i] == '+' || l[i] == '-')
		i++;
	if (!std::isdigit(static_cast<unsigned char>(l[i])))
		return false;
	for (; i < l.length(); i++)
	{
		if (l[i] == '.')
		{
			dotCount++;
			if (dotCount > 1 || i + 1 == l.length() || l[i + 1] == 'f')
				return false;
			continue;
		}
		if (i + 1 != l.length() && !std::isdigit(static_cast<unsigned char>(l[i])))
			return false;
		else if (i + 1 == l.length() && ((l[i] == 'f' && dotCount != 1) ||  (l[i] != 'f' && !std::isdigit(static_cast<unsigned char>(l[i])))))
			return false;
	}
	return true;
}

static void writePseudo(const std::string& l)
{
	std::string p;
	std::cout << RB << "char: impossible" << RST << std::endl;
	std::cout << GB << "int: impossible" << RST << std::endl;

	if (l == "nan" || l == "nanf")
		p = "nan";
	else if (l == "inf" || l == "+inf" || l == "inff" || l == "+inff")
		p = "+inf";
	else
		p = "-inf";

	std::cout << BB << "float: " << p << "f" << RST << std::endl;
	std::cout << YB << "double: " << p << RST << std::endl;
}

static void writeChar(const double d, const std::string& l)
{
	if (l.length() == 1 && !std::isdigit(static_cast<unsigned char>(l[0])))
	{
		std::cout << RB << "char: '" << l + "'" << RST << std::endl;
		return ;
	}
		
	if (d >= 0 && d <= 127)
	{
		if (std::isprint(static_cast<unsigned char>(d)))
			std::cout << RB << "char: '" << static_cast<unsigned char>(d) << "'" << RST << std::endl;
		else
			std::cout << RB << "char: Non displayable" << RST << std::endl;
	}
	else
		std::cout << RB << "char: impossible" << RST << std::endl;
}

static void writeInt(const double d, const std::string& l)
{
	if (l.length() == 1 && !std::isdigit(static_cast<unsigned char>(l[0])))
	{
		std::cout << GB << "int: " << static_cast<int>(l[0]) << RST << std::endl;
		return ;
	}
	if (d < static_cast<double>(INT_MIN) || d > static_cast<double>(INT_MAX))
		std::cout << GB << "int: impossible" << RST << std::endl;
	else
		std::cout << GB << "int: " << static_cast<int>(d) << RST << std::endl;
}

static void writeFloat(const double d, const std::string& l)
{
	if (l.length() == 1 && !std::isdigit(static_cast<unsigned char>(l[0])))
	{
		std::cout << BB << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(l[0]) << "f" << RST << std::endl;
		return ;
	}
	if (d < -static_cast<double>(FLT_MAX) || d > static_cast<double>(FLT_MAX))
		std::cout << BB << "float: impossible" << RST << std::endl;
	else
		std::cout << BB << "float: " << std::fixed << std::setprecision(1) << static_cast<float>(d) << "f" << RST << std::endl;
}

static void writeDouble(const double d, const std::string& l)
{
	if (l.length() == 1 && !std::isdigit(static_cast<unsigned char>(l[0])))
	{
		std::cout << YB << "double: " << std::fixed << std::setprecision(1) << static_cast<double>(l[0]) << RST << std::endl;
		return ;
	}
	if (d == HUGE_VAL || d == -HUGE_VAL)
		std::cout << YB << "double: impossible" << RST << std::endl;
	else
		std::cout << YB << "double: " << std::fixed << std::setprecision(1) << d << RST << std::endl;
}

static void writeLiteral(const std::string& l)
{
	const double d = std::atof(l.c_str());
	
	writeChar(d, l);
	writeInt(d, l);
	writeFloat(d, l);
	writeDouble(d, l);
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
