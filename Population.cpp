#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int startingPopulation;
    int days;
    double dailyIncrease;

    cout << "Population Growth Program" << endl;
    cout << "-------------------------" << endl;

    // Get and validate starting population
    cout << "Enter the starting number of organisms: ";
    cin >> startingPopulation;

    while (startingPopulation < 2)
    {
        cout << "Error: Starting population must be at least 2." << endl;
        cout << "Enter the starting number of organisms: ";
        cin >> startingPopulation;
    }

    // Get and validate daily increase percentage
    cout << "Enter the average daily population increase percentage: ";
    cin >> dailyIncrease;

    while (dailyIncrease <= 0)
    {
        cout << "Error: Daily increase percentage must be greater than 0." << endl;
        cout << "Enter the average daily population increase percentage: ";
        cin >> dailyIncrease;
    }

    // Get and validate number of days
    cout << "Enter the number of days the population will multiply: ";
    cin >> days;

    while (days < 1)
    {
        cout << "Error: Number of days must be at least 1." << endl;
        cout << "Enter the number of days the population will multiply: ";
        cin >> days;
    }

    double population = startingPopulation;
    double increaseRate = dailyIncrease / 100.0;

    cout << endl;
    cout << fixed << setprecision(2);
    cout << "Day\tPopulation" << endl;
    cout << "-------------------" << endl;

    for (int day = 1; day <= days; day++)
    {
        cout << day << "\t" << population << endl;
        population = population + (population * increaseRate);
    }

    return 0;
}