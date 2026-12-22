# include "Whatever.hpp"

int main( void )
{
	int a = 2;
	int b = 3;

	::swap( a, b );
	std::cout << G << "\na = " << a << ", b = " << b << std::endl;
	std::cout << B << "min( a, b ) = " << ::min( a, b ) << std::endl;
	std::cout << Y << "max( a, b ) = " << ::max( a, b ) << std::endl;
	
	std::string c = "chaine1";
	std::string d = "chaine2";
	
	::swap(c, d);
	std::cout << G << "c = " << c << ", d = " << d << std::endl;
	std::cout << B << "min( c, d ) = " << ::min( c, d ) << std::endl;
	std::cout << Y << "max( c, d ) = " << ::max( c, d ) << std::endl;
	
	std::cout << std::endl;
	std::cout << C << "Other examples: \n" << std::endl;

	const std::string e = "const1";
	const std::string f = "const2";

	std::cout << G << "e = " << e << ", f = " << f << std::endl;
	std::cout << B << "min( e, f ) = " << ::min( e, f ) << std::endl;
	std::cout << Y << "max( e, f ) = " << ::max( e, f ) << std::endl;

	std::cout << M << "\nmin( 2, 3 ) = " << ::min(2, 3) << std::endl;
	std::cout << M << "min( a, b ) = " << ::min(std::string("a"), std::string("b")) << std::endl;

	const int x = 5;
	int y = 10;

	std::cout << M << "min( x, y ) = " << ::min(x, y) << std::endl;
	std::cout << M << "max( x, y ) = " << ::max(x, y) << std::endl;
	std::cout << RST << std::endl;

	return 0;
}
