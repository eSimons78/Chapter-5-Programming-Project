#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ifstream inputFile;
    string fileName;
    string townName;
    int population;
    int year = 1900;
    const int YEAR_INTERVAL = 20;

    cout << "Enter the name of the data file: ";
    cin >> fileName;

    cin.ignore();

    cout << "Enter the name of the town: ";
    getline(cin, townName);

    inputFile.open(fileName);

    if (!inputFile)
    {
        cout << "Error: Could not open the file." << endl;
        return 1;
    }

    cout << endl;
    cout << townName << " Population Growth" << endl;
    cout << "(each * represents 1,000 people)" << endl;

    while (inputFile >> population)
    {
        cout << year << " ";

        for (int star = 1; star <= population / 1000; star++)
        {
            cout << "*";
        }

        cout << endl;

        year += YEAR_INTERVAL;
    }

    inputFile.close();

    return 0;
}