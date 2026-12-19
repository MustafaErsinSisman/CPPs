# include "Serializer.hpp"

int main()
{
	Data data;
	data.s = "Mershim's data";
	data.i = 9;
	data.f = 9.9f;
	data.d = 9.9;
	data.c = '9';
	data.b = true;

	std::cout << G;
	std::cout << "Data address is " << &data << std::endl;
	std::cout << "Data name is " << data.s << std::endl;
	std::cout << "Data integer is " << data.i << std::endl;
	std::cout << "Data float is " << data.f << std::endl;
	std::cout << "Data double is " << data.d << std::endl;
	std::cout << "Data character is " << data.c << std::endl;
	std::cout << "Data boolean is " << data.b << std::endl;
	std::cout << RST << std::endl;

	uintptr_t raw = Serializer::serialize(&data);

	std::cout << B;
	std::cout << "Data serialized..." << std::endl;
	std::cout << "Serialized data address is " << &raw << std::endl;
	std::cout << "Serialized data value is " << raw << std::endl;
	std::cout << RST << std::endl;


	Data* newData = Serializer::deserialize(raw);

	std::cout << R;
	std::cout << "Data deserialized..." << std::endl;
	std::cout << "New Data addresses : " << newData << std::endl;
	std::cout << "Data name is " << newData->s << std::endl;
	std::cout << "Data integer is " << newData->i << std::endl;
	std::cout << "Data float is " << newData->f << std::endl;
	std::cout << "Data double is " << newData->d << std::endl;
	std::cout << "Data character is " << newData->c << std::endl;
	std::cout << "Data boolean is " << newData->b << std::endl;
	std::cout << RST << std::endl;

	std::cout << Y;
	std::cout << "Serialize results" << std::endl;
	if (&data == newData)
		std::cout << "[Success] " << std::endl;
	else
		std::cout << "[Error]" << std::endl;
	std::cout << RST << std::endl;

	std::cout << "Another example" << std::endl;
	float f = 3.14f;
	int* i = reinterpret_cast<int*>(&f);

	std::cout << "Float: " << f << std::endl;
	std::cout << "Float address: " << &f << std::endl;
	std::cout << "Int*: " << *i << std::endl;
	std::cout << "Int: " << i << std::endl;
	std::cout << "Int address: " << &i <<std::endl;
	return 0;
}
