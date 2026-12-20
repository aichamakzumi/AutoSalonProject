#include "Car.h"

void Car::CopyText(char* dest, const char* src, int maxLen)
{
	if (src == nullptr)
	{
		dest[0] = '\0';
		return;
	}

	int i = 0;
	while (i < maxLen - 1 && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
}

Car::Car()
{
	this->CopyText(this->name, "Unknown", 64);
	this->year = 2000;
	this->engineVolume = 1.6;
	this->price = 0.0;
}

Car::Car(const char* name, int year, double engineVolume, double price)
{
	this->CopyText(this->name, name, 64);
	this->year = year;
	this->engineVolume = engineVolume;
	this->price = price;
}

const char* Car::GetName() const
{
	return this->name;
}

int Car::GetYear() const
{
	return this->year;
}

double Car::GetEngineVolume() const
{
	return this->engineVolume;
}

double Car::GetPrice() const
{
	return this->price;
}

void Car::SetName(const char* name)
{
	this->CopyText(this->name, name, 64);
}

void Car::SetYear(int year)
{
	this->year = year;
}

void Car::SetEngineVolume(double engineVolume)
{
	this->engineVolume = engineVolume;
}

void Car::SetPrice(double price)
{
	this->price = price;
}

void Car::Print() const
{
	cout << this->name
		<< " | Year: " << this->year
		<< " | Engine: " << this->engineVolume << " L"
		<< " | Price: $" << this->price << endl;
}
