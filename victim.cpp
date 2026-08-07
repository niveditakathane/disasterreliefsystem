
#include <iostream>
#include <string>
#include "victim.h"

using namespace std;

struct Victim
{
    int id;
    string name;
    int age;
    string location;
    int familyMembers;
    string priority;
};

void victimManagement()
{
    Victim v[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "        VICTIM MANAGEMENT\n";
        cout << "====================================\n";

        cout << "1. Add Victim\n";
        cout << "2. View Victims\n";
        cout << "3. Search Victim\n";
        cout << "4. Delete Victim\n";
        cout << "0. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\nEnter Victim ID: ";
            cin >> v[count].id;

            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, v[count].name);

            cout << "Enter Age: ";
            cin >> v[count].age;

            cin.ignore();

            cout << "Enter Location: ";
            getline(cin, v[count].location);

            cout << "Enter Number of Family Members: ";
            cin >> v[count].familyMembers;

            cin.ignore();

            cout << "Enter Priority (Low/Medium/High): ";
            getline(cin, v[count].priority);

            count++;

            cout << "\nVictim added successfully!\n";
            break;

        case 2:
            if (count == 0)
            {
                cout << "\nNo victim records available.\n";
            }
            else
            {
                cout << "\n========== VICTIM LIST ==========\n";

                for (int i = 0; i < count; i++)
                {
                    cout << "\nVictim ID       : " << v[i].id;
                    cout << "\nName            : " << v[i].name;
                    cout << "\nAge             : " << v[i].age;
                    cout << "\nLocation        : " << v[i].location;
                    cout << "\nFamily Members  : " << v[i].familyMembers;
                    cout << "\nPriority        : " << v[i].priority;
                    cout << "\n---------------------------------\n";
                }
            }
            break;

        case 3:
        {
            int searchID;
            bool found = false;

            cout << "\nEnter Victim ID to search: ";
            cin >> searchID;

            for (int i = 0; i < count; i++)
            {
                if (v[i].id == searchID)
                {
                    cout << "\nVictim Found!\n";
                    cout << "Name           : " << v[i].name << endl;
                    cout << "Age            : " << v[i].age << endl;
                    cout << "Location       : " << v[i].location << endl;
                    cout << "Family Members : " << v[i].familyMembers << endl;
                    cout << "Priority       : " << v[i].priority << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nVictim not found!\n";
            }

            break;
        }

        case 4:
        {
            int deleteID;
            bool found = false;

            cout << "\nEnter Victim ID to delete: ";
            cin >> deleteID;

            for (int i = 0; i < count; i++)
            {
                if (v[i].id == deleteID)
                {
                    for (int j = i; j < count - 1; j++)
                    {
                        v[j] = v[j + 1];
                    }

                    count--;
                    found = true;

                    cout << "\nVictim deleted successfully!\n";
                    break;
                }
            }

            if (!found)
            {
                cout << "\nVictim not found!\n";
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

