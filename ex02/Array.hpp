#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <exception>
#include <cstddef>

template <typename T>
class Array
{
private:
	T*		_elements;
	size_t	_size;

public:
	Array() : _elements(NULL), _size(0) {}
	Array(unsigned int n) : _elements(new T[n]()), _size(n) {}
	Array(Array const & src) : _elements(NULL), _size(0)
	{
		*this = src;
	}
	Array & operator=(Array const & rhs)
	{
		if (this != &rhs)
		{
			if (_elements)
				delete[] _elements;
			_size = rhs._size;
			if (_size > 0)
			{
				_elements = new T[_size];
				for (size_t i = 0; i < _size; i++)
					_elements[i] = rhs._elements[i];
			}
			else
				_elements = NULL;
		}
		return *this;
	}
	~Array()
	{
		if (_elements)
			delete[] _elements;
	}
	T & operator[](size_t index)
	{
		if (index >= _size)
			throw std::exception();
		return _elements[index];
	}
	T const & operator[](size_t index) const
	{
		if (index >= _size)
			throw std::exception();
		return _elements[index];
	}
	size_t size() const
	{
		return _size;
	}
};

#endif
