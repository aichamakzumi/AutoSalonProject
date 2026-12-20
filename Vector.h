#pragma once

template <class T>
class Vector
{
private:
	T* data;
	int count;
	int capacity;

	void Resize(int newCapacity);

public:
	typedef T* iterator;
	typedef const T* const_iterator;

	Vector();
	Vector(const Vector<T>& other);
	~Vector();

	Vector<T>& operator=(const Vector<T>& other);

	iterator begin();
	iterator end();
	const_iterator begin() const;
	const_iterator end() const;

	bool empty() const;
	int size() const;

	void push_back(const T& value);
	iterator erase(iterator first, iterator last);
	void clear();

	T& operator[](int index);
	const T& operator[](int index) const;
};

template <class T>
void Vector<T>::Resize(int newCapacity)
{
	T* newData = new T[newCapacity];
	for (int i = 0; i < this->count; i++)
	{
		newData[i] = this->data[i];
	}
	delete[] this->data;
	this->data = newData;
	this->capacity = newCapacity;
}

template <class T>
Vector<T>::Vector()
{
	this->data = nullptr;
	this->count = 0;
	this->capacity = 0;
}

template <class T>
Vector<T>::Vector(const Vector<T>& other)
{
	this->count = other.count;
	this->capacity = other.capacity;
	if (this->capacity > 0)
	{
		this->data = new T[this->capacity];
		for (int i = 0; i < this->count; i++)
		{
			this->data[i] = other.data[i];
		}
	}
	else
	{
		this->data = nullptr;
	}
}

template <class T>
Vector<T>::~Vector()
{
	delete[] this->data;
	this->data = nullptr;
	this->count = 0;
	this->capacity = 0;
}

template <class T>
Vector<T>& Vector<T>::operator=(const Vector<T>& other)
{
	if (this == &other)
	{
		return *this;
	}

	delete[] this->data;
	this->count = other.count;
	this->capacity = other.capacity;
	if (this->capacity > 0)
	{
		this->data = new T[this->capacity];
		for (int i = 0; i < this->count; i++)
		{
			this->data[i] = other.data[i];
		}
	}
	else
	{
		this->data = nullptr;
	}

	return *this;
}

template <class T>
typename Vector<T>::iterator Vector<T>::begin()
{
	return this->data;
}

template <class T>
typename Vector<T>::iterator Vector<T>::end()
{
	return this->data + this->count;
}

template <class T>
typename Vector<T>::const_iterator Vector<T>::begin() const
{
	return this->data;
}

template <class T>
typename Vector<T>::const_iterator Vector<T>::end() const
{
	return this->data + this->count;
}

template <class T>
bool Vector<T>::empty() const
{
	return this->count == 0;
}

template <class T>
int Vector<T>::size() const
{
	return this->count;
}

template <class T>
void Vector<T>::push_back(const T& value)
{
	if (this->count >= this->capacity)
	{
		int newCap = (this->capacity == 0) ? 4 : this->capacity * 2;
		this->Resize(newCap);
	}
	this->data[this->count] = value;
	this->count++;
}

template <class T>
typename Vector<T>::iterator Vector<T>::erase(iterator first, iterator last)
{
	if (first >= last || first < this->begin() || last > this->end())
	{
		return first;
	}

	int removed = static_cast<int>(last - first);
	iterator writeIt = first;
	iterator readIt = last;
	while (readIt != this->end())
	{
		*writeIt = *readIt;
		++writeIt;
		++readIt;
	}
	this->count -= removed;
	return first;
}

template <class T>
void Vector<T>::clear()
{
	this->count = 0;
}

template <class T>
T& Vector<T>::operator[](int index)
{
	return this->data[index];
}

template <class T>
const T& Vector<T>::operator[](int index) const
{
	return this->data[index];
}
