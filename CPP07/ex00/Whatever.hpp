#ifndef WHATEVER_HPP
# define WHATEVER_HPP

# include <iostream>
# include <string>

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

template <typename T>
void	swap(T& first, T& second)
{
	T	temp = first;

	first = second;
	second = temp;
}

template <typename T>
const T&	min(const T& first, const T& second)
{
	if (first < second)
		return first;
	return second;
}

template <typename T>
const T&	max(const T& first, const T& second)
{
	if (first > second)
		return first;
	return second;
}

#endif