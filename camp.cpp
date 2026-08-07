#include <iostream>
#include <string>
#include "camp.h"

using namespace std;

struct Camp
{
    int id;
    string name;
    string location;
    int capacity;
    int occupied;
};

void campManagement()
{
    Camp c[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "          CAMP MANAGEMENT\n";
        cout << "====================================\n";

        cout << "1. Add Camp\n";
        cout << "2. View Camps\n";
        cout << "3. Search Camp\n";
        cout << "4. Update Occupancy\n";
        cout << "5. Delete Camp\n";
        cout << "6. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\nEnter Camp ID: ";
            cin >> c[count].id;

            cin.ignore();

            cout << "Enter Camp Name: ";
            getline(cin, c[count].name);

            cout << "Enter Location: ";
            getline(cin, c[count].location);

            cout << "Enter Total Capacity: ";
            cin >> c[count].capacity;

            cout << "Enter Current Occupied People: ";
            cin >> c[count].occupied;

            if (c[count].occupied > c[count].capacity)
            {
                cout << "\nOccupied people cannot exceed capacity!\n";
            }
            else
            {
                count++;
                cout << "\nCamp added successfully!\n";
            }

            break;

        case 2:

            if (count == 0)
            {
                cout << "\nNo camp records available.\n";
            }
            else
            {
                cout << "\n========== CAMP LIST ==========\n";

                for (int i = 0; i < count; i++)
                {
                    cout << "\nCamp ID       : " << c[i].id;
                    cout << "\nName          : " << c[i].name;
                    cout << "\nLocation      : " << c[i].location;
                    cout << "\nCapacity      : " << c[i].capacity;
                    cout << "\nOccupied      : " << c[i].occupied;
                    cout << "\nAvailable     : "
                         << c[i].capacity - c[i].occupied;

                    cout << "\n--------------------------------\n";
                }
            }

            break;

        case 3:
        {
            int searchID;
            bool found = false;

            cout << "\nEnter Camp ID to search: ";
            cin >> searchID;

            for (int i = 0; i < count; i++)
            {
                if (c[i].id == searchID)
                {
                    cout << "\nCamp Found!\n";
                    cout << "Name       : " << c[i].name << endl;
                    cout << "Location   : " << c[i].location << endl;
                    cout << "Capacity   : " << c[i].capacity << endl;
                    cout << "Occupied   : " << c[i].occupied << endl;
                    cout << "Available  : "
                         << c[i].capacity - c[i].occupied << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nCamp not found!\n";
            }

            break;
        }

        case 4:
        {
            int updateID;
            int newOccupied;
            bool found = false;

            cout << "\nEnter Camp ID to update: ";
            cin >> updateID;

            for (int i = 0; i < count; i++)
            {
                if (c[i].id == updateID)
                {
                    cout << "Current Occupancy: "
                         << c[i].occupied << endl;

                    cout << "Enter New Occupancy: ";
                    cin >> newOccupied;

                    if (newOccupied <= c[i].capacity &&
                        newOccupied >= 0)
                    {
                        c[i].occupied = newOccupied;

                        cout << "\nCamp occupancy updated successfully!\n";
                    }
                    else
                    {
                        cout << "\nInvalid occupancy!\n";
                    }

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nCamp not found!\n";
            }

            break;
        }

        case 5:
        {
            int deleteID;
            bool found = false;

            cout << "\nEnter Camp ID to delete: ";
            cin >> deleteID;

            for (int i = 0; i < count; i++)
            {
                if (c[i].id == deleteID)
                {
                    for (int j = i; j < count - 1; j++)
                    {
                        c[j] = c[j + 1];
                    }

                    count--;

                    cout << "\nCamp deleted successfully!\n";

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nCamp not found!\n";
            }

            break;
        }

        case 6:
            cout << "\nReturning to Main Menu...\n";
            break;

        default:
            cout << "\nInvalid choice!\n";
        }

    } while (choice != 6);
}