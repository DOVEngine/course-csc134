// CSC 134
// M6BONUS1
// Robert Dover
// 12/07/2026
//
// Modified from starter code.
// Theme changed to an FTCC Campus Adventure.

#include <iostream>
#include <string>
using namespace std;

// Directions
enum Direction {
    NORTH = 0,
    EAST = 1,
    SOUTH = 2,
    WEST = 3,
    NUM_DIRECTIONS = 4
};

const string DIRECTION_NAMES[NUM_DIRECTIONS] = {
    "north", "east", "south", "west"
};

// Rooms
enum Room {
    CAMPUS_ENTRANCE = 0,
    LIBRARY = 1,
    COMPUTER_LAB = 2,
    STUDENT_CENTER = 3,
    CLASSROOM = 4,
    NUM_ROOMS = 5
};

int main()
{
    // Room names
    string roomNames[NUM_ROOMS] = {
        "Campus Entrance",
        "Library",
        "Computer Lab",
        "Student Center",
        "Classroom"
    };

    // Room descriptions
    string roomDescriptions[NUM_ROOMS] = {
        "Students are entering and leaving the campus.",
        "Books and study materials fill the shelves.",
        "Rows of computers are ready for programming assignments.",
        "Students are eating lunch and hanging out.",
        "A quiet classroom waiting for the next lecture."
    };

    // Room connections
    int connections[NUM_ROOMS][NUM_DIRECTIONS];

    // Set all connections to -1
    for (int i = 0; i < NUM_ROOMS; i++)
    {
        for (int j = 0; j < NUM_DIRECTIONS; j++)
        {
            connections[i][j] = -1;
        }
    }

    // Campus Entrance
    connections[CAMPUS_ENTRANCE][NORTH] = LIBRARY;
    connections[CAMPUS_ENTRANCE][EAST] = COMPUTER_LAB;
    connections[CAMPUS_ENTRANCE][WEST] = STUDENT_CENTER;

    // Library
    connections[LIBRARY][SOUTH] = CAMPUS_ENTRANCE;

    // Computer Lab
    connections[COMPUTER_LAB][WEST] = CAMPUS_ENTRANCE;
    connections[COMPUTER_LAB][SOUTH] = CLASSROOM;

    // Student Center
    connections[STUDENT_CENTER][EAST] = CAMPUS_ENTRANCE;

    // Classroom
    connections[CLASSROOM][NORTH] = COMPUTER_LAB;

    int currentRoom = CAMPUS_ENTRANCE;
    bool gameRunning = true;

    while (gameRunning)
    {
        cout << "\nYou are in the " << roomNames[currentRoom] << endl;
        cout << roomDescriptions[currentRoom] << endl;

        cout << "Exits: ";

        for (int dir = 0; dir < NUM_DIRECTIONS; dir++)
        {
            if (connections[currentRoom][dir] != -1)
            {
                cout << DIRECTION_NAMES[dir] << " ";
            }
        }

        cout << endl;

        string command;

        cout << "\nCommand: ";
        cin >> command;

        if (command == "north" || command == "n")
        {
            if (connections[currentRoom][NORTH] != -1)
                currentRoom = connections[currentRoom][NORTH];
            else
                cout << "You can't go that way." << endl;
        }
        else if (command == "east" || command == "e")
        {
            if (connections[currentRoom][EAST] != -1)
                currentRoom = connections[currentRoom][EAST];
            else
                cout << "You can't go that way." << endl;
        }
        else if (command == "south" || command == "s")
        {
            if (connections[currentRoom][SOUTH] != -1)
                currentRoom = connections[currentRoom][SOUTH];
            else
                cout << "You can't go that way." << endl;
        }
        else if (command == "west" || command == "w")
        {
            if (connections[currentRoom][WEST] != -1)
                currentRoom = connections[currentRoom][WEST];
            else
                cout << "You can't go that way." << endl;
        }
        else if (command == "look")
        {
            cout << roomDescriptions[currentRoom] << endl;
        }
        else if (command == "quit" || command == "q")
        {
            gameRunning = false;
        }
        else
        {
            cout << "I don't understand that command." << endl;
        }
    }

    cout << "Thanks for visiting FTCC!" << endl;

    return 0;
}