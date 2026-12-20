#pragma once
#include "Car.h"
#include "Vector.h"

class AutoSalon
{
private:
	Vector<Car> cars;

public:
	void InitDefaultCars();

	void AddCar(const Car& car);
	bool RemoveCarByName(const char* name);
	void ShowAll() const;

	void SortCarsByName(bool ascending = true);
	void SortCarsByYear(bool ascending = true);
	void SortCarsByEngineVolume(bool ascending = true);
	void SortCarsByPrice(bool ascending = true);

	void SearchByName(const char* name) const;
	void SearchByYear(int year) const;
	void SearchByEngineVolume(double volume) const;
	void SearchByPriceRange(double minPrice, double maxPrice) const;
};
