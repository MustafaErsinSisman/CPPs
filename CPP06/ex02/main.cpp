# include "Base.hpp"
# include "A.hpp"
# include "B.hpp"
# include "C.hpp"

Base* generate(void)
{
	int r;

	r = std::rand() % 3;
	if (r == 0)
		return new A();
	else if (r == 1)
		return new B();
	else
		return new C();
}

void identify(Base* p)
{
	if (!p)
	{
		std::cout << R << "Pointer is NULL." << RST << std::endl;
		return;
	}
	if (dynamic_cast<A*>(p))
		std::cout << "The actual type of the object pointed to by p is A." << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "The actual type of the object pointed to by p is B." << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "The actual type of the object pointed to by p is C." << std::endl;
	else
		std::cout << R << "Wrong cast!" << RST << std::endl;
}

void identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "The actual type of the object referenced by p is A." << std::endl;
		return;
	}
	catch(std::exception&) {}
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "The actual type of the object referenced by p is B." << std::endl;
		return;
	}
	catch(std::exception&) {}
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "The actual type of the object referenced by p is C." << std::endl;
		return;
	}
	catch(std::exception&) {}
	std::cout << R << "Wrong cast!" << RST << std::endl;
}

int main()
{
	std::srand(std::time(NULL));
	Base *base;

	for (int i = 0; i < 9; i++)
	{
		std::cout << Y << "There is " << i + 1 << ".generate:" << RST << std::endl;
		base = generate();
		std::cout << G << "Pointed object: " << RST << std::endl;
		identify(base);
		std::cout << M << "Referenced object: " << RST << std::endl;
		identify(*base);
		delete base;
		std::cout << std::endl;
	}

	std::cout << RB << "Bad purpose" << RST << std::endl;
	identify(NULL);

	Base* raw = new Base();

	identify(raw);
	identify(*raw);
	delete raw;
	return 0;
}
