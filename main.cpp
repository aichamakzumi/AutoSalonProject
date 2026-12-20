#include <iostream>
#include "AutoSalon.h"

using namespace std;

void PrintMainMenu()
{
	cout << "\n===============================" << endl;
	cout << "       AUTO SALON MENU" << endl;
	cout << "===============================" << endl;
	cout << "1. Show all cars" << endl;
	cout << "2. Add a car" << endl;
	cout << "3. Remove a car by name" << endl;
	cout << "4. Sort cars" << endl;
	cout << "5. Search cars" << endl;
	cout << "0. Exit" << endl;
	cout << "Choose an option: ";
}

void HandleAddCar(AutoSalon& salon)
{
	char name[64];
	int year;
	double engineVolume;
	double price;

	cin.ignore(1000, '\n');
	cout << "Enter car name: ";
	cin.getline(name, 64);

	cout << "Enter year of manufacture: ";
	cin >> year;

	cout << "Enter engine volume (L): ";
	cin >> engineVolume;

	cout << "Enter price ($): ";
	cin >> price;

	salon.AddCar(Car(name, year, engineVolume, price));
	cout << "Car added successfully." << endl;
}

void HandleRemoveCar(AutoSalon& salon)
{
	char name[64];
	cin.ignore(1000, '\n');
	cout << "Enter car name to remove: ";
	cin.getline(name, 64);

	if (salon.RemoveCarByName(name))
	{
		cout << "Car(s) \"" << name << "\" removed successfully." << endl;
	}
	else
	{
		cout << "Car \"" << name << "\" was not found." << endl;
	}
}

void HandleSortCars(AutoSalon& salon)
{
	int paramChoice;
	int orderChoice;

	cout << "\n--- Sort Cars ---" << endl;
	cout << "1. By name" << endl;
	cout << "2. By year" << endl;
	cout << "3. By engine volume" << endl;
	cout << "4. By price" << endl;
	cout << "Choose parameter: ";
	cin >> paramChoice;

	cout << "Order (1 - Ascending, 2 - Descending): ";
	cin >> orderChoice;
	bool ascending = (orderChoice != 2);

	switch (paramChoice)
	{
	case 1:
		salon.SortCarsByName(ascending);
		cout << "Sorted by name." << endl;
		break;
	case 2:
		salon.SortCarsByYear(ascending);
		cout << "Sorted by year." << endl;
		break;
	case 3:
		salon.SortCarsByEngineVolume(ascending);
		cout << "Sorted by engine volume." << endl;
		break;
	case 4:
		salon.SortCarsByPrice(ascending);
		cout << "Sorted by price." << endl;
		break;
	default:
		cout << "Invalid sort parameter." << endl;
		return;
	}

	salon.ShowAll();
}

void HandleSearchCars(const AutoSalon& salon)
{
	int searchChoice;

	cout << "\n--- Search Cars ---" << endl;
	cout << "1. By name" << endl;
	cout << "2. By year" << endl;
	cout << "3. By engine volume" << endl;
	cout << "4. By price range" << endl;
	cout << "Choose parameter: ";
	cin >> searchChoice;

	switch (searchChoice)
	{
	case 1:
	{
		char name[64];
		cin.ignore(1000, '\n');
		cout << "Enter car name: ";
		cin.getline(name, 64);
		salon.SearchByName(name);
		break;
	}
	case 2:
	{
		int year;
		cout << "Enter year: ";
		cin >> year;
		salon.SearchByYear(year);
		break;
	}
	case 3:
	{
		double volume;
		cout << "Enter engine volume (L): ";
		cin >> volume;
		salon.SearchByEngineVolume(volume);
		break;
	}
	case 4:
	{
		double minPrice, maxPrice;
		cout << "Enter minimum price ($): ";
		cin >> minPrice;
		cout << "Enter maximum price ($): ";
		cin >> maxPrice;
		salon.SearchByPriceRange(minPrice, maxPrice);
		break;
	}
	default:
		cout << "Invalid search parameter." << endl;
		break;
	}
}

int main()
{
	AutoSalon salon;
	salon.InitDefaultCars();

	int choice;
	do
	{
		PrintMainMenu();
		cin >> choice;

		switch (choice)
		{
		case 1:
			salon.ShowAll();
			break;
		case 2:
			HandleAddCar(salon);
			break;
		case 3:
			HandleRemoveCar(salon);
			break;
		case 4:
			HandleSortCars(salon);
			break;
		case 5:
			HandleSearchCars(salon);
			break;
		case 0:
			cout << "Exiting program." << endl;
			break;
		default:
			cout << "Invalid option. Please try again." << endl;
			break;
		}
	} while (choice != 0);

	return 0;
}
