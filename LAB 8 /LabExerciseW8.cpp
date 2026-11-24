#include <iostream>
#include <cmath>
using namespace std;

void getInput(int& population, int& births, int& deaths, int& years);
void projectYear(int& population, int births, int deaths);
void computeAndDisplay(int population, int births, int deaths, int years);

int main() {
	int population, births, deaths, years;
	getInput(population, births, deaths, years);
	computeAndDisplay(population, births, deaths, years);

	return 0;
}

void getInput(int& population, int& births, int& deaths, int& years) {
	cout << "Enter the population (Minimum 2): ";
	cin >> population;
	while (population < 2) {
		cout << "Invalid Population." << endl;
		cout << "Enter the population (Minimum 2): ";
		cin >> population;
	}

	cout << "Enter approximate number of births (Annually): ";
	cin >> births;
	cout << "Enter approximate number of deaths (Annually): ";
	cin >> deaths;

	cout << "Enter number of projected years (Minimum 1) : ";
	cin >> years;
	while (years < 1) {
		cout << "Invalid Year." << endl;
		cout << "Enter number of projected years (Minimum 1) : ";
		cin >> years;
	}
}

void projectYear(int& population, int births, int deaths) {
	double birthsRate = static_cast<double>(births) / population;
	double deathsRate = static_cast<double>(deaths) / population;
	double newPopulation = population * (1 + birthsRate) * (1 - deathsRate);
	population = static_cast<int>(round(newPopulation));
}

void computeAndDisplay(int population, int births, int deaths, int years) {
	for (int year = 1;year <= years;year++) {
		projectYear(population, births, deaths);
		cout << "Projected population of the Year " << year << " is " << population << endl;
	}
}
