#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>
# include <string>
# include <cstdlib>
# include <ctime>
# include <stdexcept>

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
class Array
{
	public:
		Array();
		Array(unsigned int n);
		Array(const Array& copy);
		Array& operator=(const Array& copy);
		~Array();

		T& operator[](unsigned int n); //? neden [] için operator overload kullanıyoruz
		const T& operator[](unsigned int n) const; //? neden const için ayrı yaptık önceki egzersideki gibi tek fonksiyon ile yapamaz mıyız niye ayrıdık 

		unsigned int size() const;

	private:
		T* _arr;
		unsigned int _len;

};

# include "Array.tpp"

#endif