/*
CSC 134
M6T1 - Loops and Arrays
Robert Dover
11/3/2026

Count cars passing a construction site.
Part 1 uses loops only.
Part 2 uses arrays and prints a simple graph.
*/

#include <iostream>
#include <string>
using namespace std;

// Function prototypes
void part1();
void part2();

int main() {
    part1();
    cout << endl;
    part2();

    return 0;
}

// Part 1 - No Arrays
void part1() {
    cout << "=== Part 1: No Arrays ===" << endl;

    const int DAYS = 5;
    int day = 0;
    int carsToday;
    int totalCars = 0;
    double averageCars;

    while (day < DAYS) {
        cout << "Enter number of cars for day "
             << day + 1 << ": ";
        cin >> carsToday;

        totalCars += carsToday;
        day++;
    }

    averageCars = (double) totalCars / DAYS;

    cout << "Total cars = " << totalCars << endl;
    cout << "Average cars per day = "
         << averageCars << endl;
}

// Part 2 - Arrays
void part2() {
    cout << "=== Part 2: Arrays ===" << endl;

    const int DAYS = 5;

    string dayNames[DAYS] =
        {"Monday", "Tuesday", "Wednesday",
         "Thursday", "Friday"};

    int cars[DAYS];

    int totalCars = 0;
    double averageCars;

    // Input
    for (int i = 0; i < DAYS; i++) {
        cout << "Cars on "
             << dayNames[i]
             << ": ";
        cin >> cars[i];
    }

    // Output table and find total
    cout << endl;
    cout << "Day\t\tCars" << endl;

    for (int i = 0; i < DAYS; i++) {
        cout << dayNames[i]
             << "\t" << cars[i]
             << endl;

        totalCars += cars[i];
    }

    averageCars = (double) totalCars / DAYS;

    cout << endl;
    cout << "Total cars = "
         << totalCars << endl;

    cout << "Average cars per day = "
         << averageCars << endl;

    // ASCII Bar Chart
    cout << endl;
    cout << "Weekly Car Traffic Graph" << endl;

    for (int i = 0; i < DAYS; i++) {
        cout << dayNames[i] << ": ";

        for (int j = 0; j < cars[i]; j++) {
            cout << "*";
        }

        cout << " (" << cars[i] << ")" << endl;
    }
}