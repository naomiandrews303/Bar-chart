// Population Bar Chart Program
// This program reads population data from a file and displays a bar chart.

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

    // Ask user for file name and town name
    cout << "Enter the name of the data file: ";
    cin >> fileName;

    cout << "Enter the name of the town: ";
    cin.ignore(); // clear leftover newline
    getline(cin, townName);

    inputFile.open(fileName);

    // Check if file opened
    if (!inputFile)
    {
        cout << "Error opening file." << endl;
        return 1;
    }

    cout << "\n" << townName << " Population Growth" << endl;
    cout << "(each * represents 1,000 people)" << endl;

    // Read population values
    while (inputFile >> population)
    {
        cout << year << " ";

        // Print one * for each 1000 people
        for (int i = 0; i < population / 1000; i++)
        {
            cout << "*";
        }

        cout << endl;

        year += 20; // move to next year
    }

    inputFile.close();

    return 0;
}
