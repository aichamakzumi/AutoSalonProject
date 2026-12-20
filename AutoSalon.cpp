#include "AutoSalon.h"
#include "Functors.h"
#include "Algorithms.h"
#include <iostream>

using namespace std;

void AutoSalon::InitDefaultCars()
{
	this->cars.push_back(Car("Toyota Camry", 2021, 2.5, 28500.0));
	this->cars.push_back(Car("Honda Civic", 2019, 1.5, 19800.0));
	this->cars.push_back(Car("BMW X5", 2022, 3.0, 62000.0));
	this->cars.push_back(Car("Audi A4", 2020, 2.0, 31500.0));
	this->cars.push_back(Car("Volkswagen Golf", 2018, 1.4, 15900.0));
}

void AutoSalon::AddCar(const Car& car)
{
	this->cars.push_back(car);
}

bool AutoSalon::RemoveCarByName(const char* name)
{
	auto newEnd = RemoveIf(this->cars.begin(), this->cars.end(), MatchByName(name));
	if (newEnd == this->cars.end())
	{
		return false;
	}

	this->cars.erase(newEnd, this->cars.end());
	return true;
}

void AutoSalon::ShowAll() const
{
	cout << "\n--- Cars in Auto Salon ---" << endl;
	if (this->cars.empty())
	{
		cout << "No cars available." << endl;
		return;
	}

	ForEach(this->cars.begin(), this->cars.end(), PrintCar());
}

void AutoSalon::SortCarsByName(bool ascending)
{
	Sort(this->cars.begin(), this->cars.end(), SortByName(ascending));
}

void AutoSalon::SortCarsByYear(bool ascending)
{
	Sort(this->cars.begin(), this->cars.end(), SortByYear(ascending));
}

void AutoSalon::SortCarsByEngineVolume(bool ascending)
{
	Sort(this->cars.begin(), this->cars.end(), SortByEngineVolume(ascending));
}

void AutoSalon::SortCarsByPrice(bool ascending)
{
	Sort(this->cars.begin(), this->cars.end(), SortByPrice(ascending));
}

void AutoSalon::SearchByName(const char* name) const
{
	cout << "\n--- Search Results (Name: " << name << ") ---" << endl;
	bool found = false;
	auto it = FindIf(this->cars.begin(), this->cars.end(), MatchByName(name));
	while (it != this->cars.end())
	{
		it->Print();
		found = true;
		it = FindIf(it + 1, this->cars.end(), MatchByName(name));
	}

	if (!found)
	{
		cout << "No matching cars found." << endl;
	}
}

void AutoSalon::SearchByYear(int year) const
{
	cout << "\n--- Search Results (Year: " << year << ") ---" << endl;
	bool found = false;
	auto it = FindIf(this->cars.begin(), this->cars.end(), MatchByYear(year));
	while (it != this->cars.end())
	{
		it->Print();
		found = true;
		it = FindIf(it + 1, this->cars.end(), MatchByYear(year));
	}

	if (!found)
	{
		cout << "No matching cars found." << endl;
	}
}

void AutoSalon::SearchByEngineVolume(double volume) const
{
	cout << "\n--- Search Results (Engine Volume: " << volume << " L) ---" << endl;
	bool found = false;
	auto it = FindIf(this->cars.begin(), this->cars.end(), MatchByEngineVolume(volume));
	while (it != this->cars.end())
	{
		it->Print();
		found = true;
		it = FindIf(it + 1, this->cars.end(), MatchByEngineVolume(volume));
	}

	if (!found)
	{
		cout << "No matching cars found." << endl;
	}
}

void AutoSalon::SearchByPriceRange(double minPrice, double maxPrice) const
{
	cout << "\n--- Search Results (Price: $" << minPrice << " - $" << maxPrice << ") ---" << endl;
	bool found = false;
	auto it = FindIf(this->cars.begin(), this->cars.end(), MatchByPriceRange(minPrice, maxPrice));
	while (it != this->cars.end())
	{
		it->Print();
		found = true;
		it = FindIf(it + 1, this->cars.end(), MatchByPriceRange(minPrice, maxPrice));
	}

	if (!found)
	{
		cout << "No matching cars found." << endl;
	}
}
