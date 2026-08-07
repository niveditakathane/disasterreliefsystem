#include <iostream>
#include <string>
using namespace std;

#include "disaster.h"

struct Disaster
{
    int id;
    string type;
    string location;
    string date;
    string severity;
};

void disasterManagement()
{
    Disaster d[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "       DISASTER MANAGEMENT\n";
        cout << "====================================\n";

        cout << "1. Add Disaster\n";
        cout << "2. View Disasters\n";
        cout << "3. Search Disaster\n";
        cout << "4. Delete Disaster\n";
        cout << "0. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\nEnter Disaster ID: ";
            cin >> d[count].id;

            cin.ignore();

            cout << "Enter Disaster Type: ";
            getline(cin, d[count].type);

            cout << "Enter Location: ";
            getline(cin, d[count].location);

            cout << "Enter Date: ";
            getline(cin, d[count].date);

            cout << "Enter Severity (Low/Medium/High): ";
            getline(cin, d[count].severity);

            count++;

            cout << "\nDisaster added successfully!\n";
            break;

        case 2:
            if (count == 0)
            {
                cout << "\nNo disaster records available.\n";
            }
            else
            {
                cout << "\n========== DISASTER LIST ==========\n";

                for (int i = 0; i < count; i++)
                {
                    cout << "\nDisaster ID : " << d[i].id;
                    cout << "\nType        : " << d[i].type;
                    cout << "\nLocation    : " << d[i].location;
                    cout << "\nDate        : " << d[i].date;
                    cout << "\nSeverity    : " << d[i].severity;
                    cout << "\n-----------------------------------\n";
                }
            }
            break;

        case 3:
        {
            int searchID;
            bool found = false;

            cout << "\nEnter Disaster ID to search: ";
            cin >> searchID;

            for (int i = 0; i < count; i++)
            {
                if (d[i].id == searchID)
                {
                    cout << "\nDisaster Found!\n";
                    cout << "Type     : " << d[i].type << endl;
                    cout << "Location : " << d[i].location << endl;
                    cout << "Date     : " << d[i].date << endl;
                    cout << "Severity : " << d[i].severity << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nDisaster not found!\n";
            }

            break;
        }

        case 4:
        {
            int deleteID;
            bool found = false;

            cout << "\nEnter Disaster ID to delete: ";
            cin >> deleteID;

            for (int i = 0; i < count; i++)
            {
                if (d[i].id == deleteID)
                {
                    for (int j = i; j < count - 1; j++)
                    {
                        d[j] = d[j + 1];
                    }

                    count--;
                    found = true;

                    cout << "\nDisaster deleted successfully!\n";
                    break;
                }
            }

            if (!found)
            {
                cout << "\nDisaster not found!\n";
            }

            break;
        }

        case 0:
            cout << "\nReturning to Main Menu...\n";
            break;

        default:
            cout << "\nInvalid choice!\n";
        }

    } while (choice != 0);
}