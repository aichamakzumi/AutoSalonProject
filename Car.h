#pragma once
#include <iostream>

using namespace std;

class Car
{
private:
	char name[64];
	int year;
	double engineVolume;
	double price;

	void CopyText(char* dest, const char* src, int maxLen);

public:
	Car();
	Car(const char* name, int year, double engineVolume, double price);

	const char* GetName() const;
	int GetYear() const;
	double GetEngineVolume() const;
	double GetPrice() const;

	void SetName(const char* name);
	void SetYear(int year);
	void SetEngineVolume(double engineVolume);
	void SetPrice(double price);

	void Print() const;
};
