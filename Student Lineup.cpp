#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ifstream inputFile;
    string name;
    string firstStudent;
    string lastStudent;
    int studentCount = 0;

    inputFile.open("LineUp.txt");

    if (!inputFile)
    {
        cout << "Error: Could not open LineUp.txt." << endl;
        return 1;
    }

    if (inputFile >> name)
    {
        firstStudent = name;
        lastStudent = name;
        studentCount = 1;

        while (inputFile >> name)
        {
            studentCount++;

            if (name < firstStudent)
            {
                firstStudent = name;
            }

            if (name > lastStudent)
            {
                lastStudent = name;
            }
        }

        cout << "Student Lineup Report" << endl;
        cout << "---------------------" << endl;
        cout << "Class size: " << studentCount << endl;
        cout << "Front of the line: " << firstStudent << endl;
        cout << "End of the line: " << lastStudent << endl;
    }
    else
    {
        cout << "Error: The file is empty." << endl;
    }

    inputFile.close();

    return 0;
}