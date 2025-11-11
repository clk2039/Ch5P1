/*
File Name: Ch5P1.cpp
Github URL: https://github.com/clk2039/Ch5P1.git
Programmer: Kit Miller
Date: November 2025
Requirements: Write a program that will predict the size of a population of organisms. The program should ask the user for the starting
number of organism, their average daily population increase (as a percentage), and the number of days they will multiply.
A loop should display the size of the population for each day.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	// Declare variables
	double startingPopulation;
	double dailyIncreasePercent;
	int numberOfDays;

	// Get starting population
	cout << "Enter the starting number of organisms: ";
	cin >> startingPopulation;

	while (startingPopulation < 2)
	{
		cout << "Starting population must be at least 2. Please re-enter: ";
		cin >> startingPopulation;
	}

	// Get daily increase 
	cout << "Enter the average daily population increase (as a percentage): ";
	cin >> dailyIncreasePercent;

	while (dailyIncreasePercent < 0)
	{
		cout << "Daily increase percentage cannot be negative. Please re-enter: ";
		cin >> dailyIncreasePercent;
	}

	// Get number of days
	cout << "Enter the number of days they will multiply: ";
	cin >> numberOfDays;

	while (numberOfDays < 1)
	{
		cout << "Number of days must be at least 1. Please re-enter: ";
		cin >> numberOfDays;
	}

	// Format output (population as whole numbers)
	cout << fixed << setprecision(0);
	cout << "\nDay\tPopulation\n";

	// Calculate and display population for each day
	for (int day = 1; day <= numberOfDays; ++day)
	{
		cout << day << "\t" << startingPopulation << "\n";

		// Calculate new population
		startingPopulation += startingPopulation * (dailyIncreasePercent / 100);
	}
	return 0;
}

