# include "iter.hpp"
template<typename T>
void printConst(const T& var)
{
	std::cout << G << var << RST << std::endl;
}

template<typename T>
void printNonConst(T& var)
{
	std::cout << G << var << RST << std::endl;
}

int main( void )
{
	const int arr1[2] = {-1, 1};
	std::string arr2[2] = {"Merlin", "Shimmer"};
	const float arr3[2] = {-1.0f, 1.0f};
	double arr4[2] = {-1.0, 1.0};

	std::cout << Y << "const int array: " << std::endl;
	::iter(arr1, 2, printConst<int>);
	std::cout << Y << "string array: " << std::endl;
	::iter(arr2, 2, printNonConst<std::string>);
	std::cout << Y << "const float array: " << std::endl;
	::iter(arr3, 2, printConst<float>);
	std::cout << Y << "double array: " << std::endl;
	::iter(arr4, 2, printNonConst<double>);

	std::cout << R << "\nWrong examples: " << std::endl;
	::iter<const int, void (*)(const int&) >(0, 2, printConst<int>);
	::iter<const int, void (*)(const int&) >(arr1, 0, printConst<int>);
	::iter<std::string, void (*)(std::string&) >(arr2, 2, 0);

	return 0;
}
