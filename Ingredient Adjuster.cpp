// Ingredient Adjuster.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	// Named constants for the recipe
	const int COOKIES = 48;
	const double SUGAR = 1.5;
	const double BUTTER = 1.0;
	const double FLOUR = 2.75;

	// Variables
	int cookiesWanted;
	double sugarNeeded, butterNeeded, flourNeeded;

	// Ask the user how many cookies they want to make
	cout << "How many cookies do you want to make? ";
	cin >> cookiesWanted;

	// Calculate the ingredients needed
	sugarNeeded = (static_cast<double> (cookiesWanted) * SUGAR) / COOKIES;
	butterNeeded = (static_cast<double> (cookiesWanted) * BUTTER) / COOKIES;
	flourNeeded = (static_cast<double> (cookiesWanted) * FLOUR) / COOKIES;

	// Display the results
	cout << "You will need:" << endl;
	cout << sugarNeeded << " cups of sugar." << endl;
	cout << butterNeeded << " cups of butter." << endl;
	cout << flourNeeded << " cups of flour." << endl;

	return 0;
}

