#pragma once
#include "Car.h"

inline int CompareStrings(const char* a, const char* b)
{
	int i = 0;
	while (a[i] != '\0' && b[i] != '\0')
	{
		if (a[i] != b[i])
		{
			return static_cast<unsigned char>(a[i]) - static_cast<unsigned char>(b[i]);
		}
		i++;
	}
	return static_cast<unsigned char>(a[i]) - static_cast<unsigned char>(b[i]);
}

inline double AbsDouble(double x)
{
	return (x < 0.0) ? -x : x;
}

struct PrintCar
{
	void operator()(const Car& car) const
	{
		car.Print();
	}
};

struct SortByName
{
	bool ascending;

	SortByName(bool ascending = true) : ascending(ascending) {}

	bool operator()(const Car& a, const Car& b) const
	{
		int cmp = CompareStrings(a.GetName(), b.GetName());
		if (ascending)
		{
			return cmp < 0;
		}
		return cmp > 0;
	}
};

struct SortByYear
{
	bool ascending;

	SortByYear(bool ascending = true) : ascending(ascending) {}

	bool operator()(const Car& a, const Car& b) const
	{
		if (ascending)
		{
			return a.GetYear() < b.GetYear();
		}
		return a.GetYear() > b.GetYear();
	}
};

struct SortByEngineVolume
{
	bool ascending;

	SortByEngineVolume(bool ascending = true) : ascending(ascending) {}

	bool operator()(const Car& a, const Car& b) const
	{
		if (ascending)
		{
			return a.GetEngineVolume() < b.GetEngineVolume();
		}
		return a.GetEngineVolume() > b.GetEngineVolume();
	}
};

struct SortByPrice
{
	bool ascending;

	SortByPrice(bool ascending = true) : ascending(ascending) {}

	bool operator()(const Car& a, const Car& b) const
	{
		if (ascending)
		{
			return a.GetPrice() < b.GetPrice();
		}
		return a.GetPrice() > b.GetPrice();
	}
};

struct MatchByName
{
	char targetName[64];

	MatchByName(const char* name)
	{
		int i = 0;
		if (name != nullptr)
		{
			while (i < 63 && name[i] != '\0')
			{
				this->targetName[i] = name[i];
				i++;
			}
		}
		this->targetName[i] = '\0';
	}

	bool operator()(const Car& car) const
	{
		return CompareStrings(car.GetName(), this->targetName) == 0;
	}
};

struct MatchByYear
{
	int targetYear;

	MatchByYear(int year) : targetYear(year) {}

	bool operator()(const Car& car) const
	{
		return car.GetYear() == this->targetYear;
	}
};

struct MatchByEngineVolume
{
	double targetVolume;

	MatchByEngineVolume(double volume) : targetVolume(volume) {}

	bool operator()(const Car& car) const
	{
		return AbsDouble(car.GetEngineVolume() - this->targetVolume) < 0.001;
	}
};

struct MatchByPriceRange
{
	double minPrice;
	double maxPrice;

	MatchByPriceRange(double minPrice, double maxPrice)
		: minPrice(minPrice), maxPrice(maxPrice)
	{
	}

	bool operator()(const Car& car) const
	{
		return car.GetPrice() >= this->minPrice && car.GetPrice() <= this->maxPrice;
	}
};
