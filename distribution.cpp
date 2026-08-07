#include <iostream>
#include <string>
#include "distribution.h"

using namespace std;

struct Distribution
{
    int id;
    string resourceName;
    int quantity;
    string unit;
    string destination;
    string date;
};

void resourceDistribution()
{
    Distribution d[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "       RESOURCE DISTRIBUTION\n";
        cout << "====================================\n";

        cout << "1. Add Distribution\n";
        cout << "2. View Distributions\n";
        cout << "3. Search Distribution\n";
        cout << "4. Delete Distribution\n";
        cout << "5. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:

            cout << "\nEnter Distribution ID: ";
            cin >> d[count].id;

            cin.ignore();

            cout << "Enter Resource Name: ";
            getline(cin, d[count].resourceName);

            cout << "Enter Quantity: ";
            cin >> d[count].quantity;

            cin.ignore();

            cout << "Enter Unit (kg/litre/pieces): ";
            getline(cin, d[count].unit);

            cout << "Enter Destination (Camp/Location): ";
            getline(cin, d[count].destination);

            cout << "Enter Date: ";
            getline(cin, d[count].date);

            count++;

            cout << "\nResource distributed successfully!\n";

            break;

        case 2:

            if (count == 0)
            {
                cout << "\nNo distribution records available.\n";
            }
            else
            {
                cout << "\n========== DISTRIBUTION LIST ==========\n";

                for (int i = 0; i < count; i++)
                {
                    cout << "\nDistribution ID : " << d[i].id;
                    cout << "\nResource        : " << d[i].resourceName;
                    cout << "\nQuantity        : " << d[i].quantity;
                    cout << "\nUnit            : " << d[i].unit;
                    cout << "\nDestination     : " << d[i].destination;
                    cout << "\nDate            : " << d[i].date;

                    cout << "\n---------------------------------------\n";
                }
            }

            break;

        case 3:
        {
            int searchID;
            bool found = false;

            cout << "\nEnter Distribution ID to search: ";
            cin >> searchID;

            for (int i = 0; i < count; i++)
            {
                if (d[i].id == searchID)
                {
                    cout << "\nDistribution Found!\n";

                    cout << "Resource    : "
                         << d[i].resourceName << endl;

                    cout << "Quantity    : "
                         << d[i].quantity << " "
                         << d[i].unit << endl;

                    cout << "Destination : "
                         << d[i].destination << endl;

                    cout << "Date        : "
                         << d[i].date << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nDistribution not found!\n";
            }

            break;
        }

        case 4:
        {
            int deleteID;
            bool found = false;

            cout << "\nEnter Distribution ID to delete: ";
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

                    cout << "\nDistribution deleted successfully!\n";

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nDistribution not found!\n";
            }

            break;
        }

        case 5:

            cout << "\nReturning to Main Menu...\n";

            break;

        default:

            cout << "\nInvalid choice!\n";
        }

    } while (choice != 5);
}