// CSC 134
// M6HW1
// Robert Dover
// 12/7/26
// Escape the Computer Lab

#include <iostream>
using namespace std;

bool hasKey = false;
bool gameOver = false;

void classroom();
void computerLab();
void hallway();

void classroom()
{
    int choice;

    cout << "\n=== CLASSROOM ===" << endl;
    cout << "You are in a quiet classroom." << endl;
    cout << "You see some desks and a whiteboard." << endl;

    cout << "\n1. Go to Computer Lab" << endl;
    cout << "Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        computerLab();
    }
}

void computerLab()
{
    int choice;

    cout << "\n=== COMPUTER LAB ===" << endl;
    cout << "Rows of computers fill the room." << endl;

    if (!hasKey)
    {
        cout << "There is a key card on a desk." << endl;
    }

    cout << "\n1. Take key card" << endl;
    cout << "2. Go to Classroom" << endl;
    cout << "3. Go to Hallway" << endl;
    cout << "Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        if (!hasKey)
        {
            hasKey = true;
            cout << "You picked up the key card." << endl;
        }
        else
        {
            cout << "You already have the key card." << endl;
        }

        computerLab();
    }
    else if (choice == 2)
    {
        classroom();
    }
    else if (choice == 3)
    {
        hallway();
    }
}

void hallway()
{
    int choice;

    cout << "\n=== HALLWAY ===" << endl;
    cout << "You are standing in the hallway." << endl;
    cout << "There is an exit door here." << endl;

    cout << "\n1. Try Exit Door" << endl;
    cout << "2. Return to Computer Lab" << endl;
    cout << "Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        if (hasKey)
        {
            cout << "\nYou swipe the key card." << endl;
            cout << "The door unlocks!" << endl;
            cout << "You escaped the building!" << endl;
            cout << "\nYOU WIN!" << endl;

            gameOver = true;
        }
        else
        {
            cout << "\nThe door is locked." << endl;
            cout << "You need a key card." << endl;

            hallway();
        }
    }
    else if (choice == 2)
    {
        computerLab();
    }
}

int main()
{
    cout << "Escape the Computer Lab" << endl;
    cout << "Find the key card and escape." << endl;

    computerLab();

    cout << "\nGame Over" << endl;

    return 0;
}