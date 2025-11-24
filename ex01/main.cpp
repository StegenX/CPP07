#include <iostream>
#include "iter.hpp"

template <typename T>
void printElement(T const & element)
{
	std::cout << element << std::endl;
}

template <typename T>
void incrementElement(T & element)
{
	element++;
}

void printInt(int const & n)
{
	std::cout << n << " ";
}

void doubleInt(int & n)
{
	n *= 2;
}

int main(void)
{
	std::cout << "=== Test 1: Print integer array ===" << std::endl;
	int intArray[] = {1, 2, 3, 4, 5};
	size_t intLen = 5;
	::iter(intArray, intLen, printElement<int>);

	std::cout << "\n=== Test 2: Increment integer array ===" << std::endl;
	::iter(intArray, intLen, incrementElement<int>);
	std::cout << "After increment: ";
	::iter(intArray, intLen, printElement<int>);

	std::cout << "\n=== Test 3: Print string array ===" << std::endl;
	std::string strArray[] = {"hello", "world", "from", "templates"};
	size_t strLen = 4;
	::iter(strArray, strLen, printElement<std::string>);

	std::cout << "\n=== Test 4: Double integer array ===" << std::endl;
	int testArray[] = {10, 20, 30, 40, 50};
	size_t testLen = 5;
	std::cout << "Before: ";
	::iter(testArray, testLen, printInt);
	
	::iter(testArray, testLen, doubleInt);
	
	std::cout << "After:  ";
	::iter(testArray, testLen, printInt);

	std::cout << "\n=== Test 5: Const array ===" << std::endl;
	int const constArray[] = {100, 200, 300};
	size_t constLen = 3;
	::iter(constArray, constLen, printInt);

	return 0;
}
