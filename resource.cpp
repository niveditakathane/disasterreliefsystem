#include <iostream>
#include <string>
#include "resource.h"

using namespace std;

struct Resource
{
    int id;
    string name;
    int quantity;
    string unit;
};

void resourceManagement()
{
    Resource r[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "        RESOURCE MANAGEMENT\n";
        cout << "====================================\n";

        cout << "1. Add Resource\n";
        cout << "2. View Resources\n";
        cout << "3. Search Resource\n";
        cout << "4. Update Resource Quantity\n";
        cout << "5. Delete Resource\n";
        cout << "6. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\nEnter Resource ID: ";
            cin >> r[count].id;

            cin.ignore();

            cout << "Enter Resource Name: ";
            getline(cin, r[count].name);

            cout << "Enter Quantity: ";
            cin >> r[count].quantity;

            cin.ignore();

            cout << "Enter Unit (kg/litre/pieces): ";
            getline(cin, r[count].unit);

            count++;

            cout << "\nResource added successfully!\n";
            break;

        case 2:

            if (count == 0)
            {
                cout << "\nNo resource records available.\n";
            }
            else
            {
                cout << "\n========== RESOURCE LIST ==========\n";

                for (int i = 0; i < count; i++)
                {
                    cout << "\nResource ID : " << r[i].id;
                    cout << "\nName        : " << r[i].name;
                    cout << "\nQuantity    : " << r[i].quantity;
                    cout << "\nUnit        : " << r[i].unit;
                    cout << "\n-----------------------------------\n";
                }
            }

            break;

        case 3:
        {
            int searchID;
            bool found = false;

            cout << "\nEnter Resource ID to search: ";
            cin >> searchID;

            for (int i = 0; i < count; i++)
            {
                if (r[i].id == searchID)
                {
                    cout << "\nResource Found!\n";
                    cout << "Name     : " << r[i].name << endl;
                    cout << "Quantity : " << r[i].quantity << endl;
                    cout << "Unit     : " << r[i].unit << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nResource not found!\n";
            }

            break;
        }

        case 4:
        {
            int updateID;
            int newQuantity;
            bool found = false;

            cout << "\nEnter Resource ID to update: ";
            cin >> updateID;

            for (int i = 0; i < count; i++)
            {
                if (r[i].id == updateID)
                {
                    cout << "Current Quantity: "
                         << r[i].quantity << " "
                         << r[i].unit << endl;

                    cout << "Enter New Quantity: ";
                    cin >> newQuantity;

                    r[i].quantity = newQuantity;

                    cout << "\nResource quantity updated successfully!\n";

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nResource not found!\n";
            }

            break;
        }

        case 5:
        {
            int deleteID;
            bool found = false;

            cout << "\nEnter Resource ID to delete: ";
            cin >> deleteID;

            for (int i = 0; i < count; i++)
            {
                if (r[i].id == deleteID)
                {
                    for (int j = i; j < count - 1; j++)
                    {
                        r[j] = r[j + 1];
                    }

                    count--;

                    cout << "\nResource deleted successfully!\n";

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nResource not found!\n";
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