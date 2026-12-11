#ifndef SCALAR_CONVERTER_HPP
# define SCALAR_CONVERTER_HPP

# include <iostream>
# include <string>
# include <cstdlib>
// # include <bits/stdc++.h> ? 
# include <iomanip>
// # include <exception> ?
# include <cctype>

# define RST	"\033[0m"

# define D	"\033[1;30m"
# define R	"\033[1;31m"
# define G	"\033[1;32m"
# define Y	"\033[1;33m"
# define B	"\033[1;34m"
# define M	"\033[1;35m"
# define C	"\033[1;36m"
# define W	"\033[1;37m"

# define DB	"\033[40m"
# define RB	"\033[41m"
# define GB	"\033[42m"
# define YB	"\033[43m"
# define BB	"\033[44m"
# define MB	"\033[45m"
# define CB	"\033[46m"
# define WB	"\033[47m"

class ScalarConverter
{
	public:
		static void convert(const std::string& literal);
		class InvalidParameterException : public std::exception
		{
			public:
				const char* what() const throw();
		};

	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& copy);
		ScalarConverter& operator=(const ScalarConverter& copy);
		~ScalarConverter();

};

// std::ostream& operator<<(std::ostream& out, const ScalarConverter& b);

#endif