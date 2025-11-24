#include <iostream>
#include "Array.hpp"

int main()
{
	Array<int> intArray(3);
	intArray[0] = 10;
	intArray[1] = 20;
	intArray[2] = 30;
	std::cout << "intArray[1]: " << intArray[1] << std::endl;

	Array<std::string> strArray(2);
	strArray[0] = "Hello";
	strArray[1] = "World";
	std::cout << "strArray[0]: " << strArray[0] << std::endl;

	const Array<int> constArray(intArray);
	std::cout << "constArray[2]: " << constArray[2] << std::endl;

	try
	{
		std::cout << constArray[10] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cout << "Exception caught" << std::endl;
	}

	return 0;
}
