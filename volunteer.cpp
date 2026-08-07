#include <iostream>
#include <string>
#include "volunteer.h"

using namespace std;

struct Volunteer
{
    int id;
    string name;
    int age;
    string phone;
    string skill;
    string availability;
};

void volunteerManagement()
{
    Volunteer v[100];
    int count = 0;
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "       VOLUNTEER MANAGEMENT\n";
        cout << "====================================\n";

        cout << "1. Add Volunteer\n";
        cout << "2. View Volunteers\n";
        cout << "3. Search Volunteer\n";
        cout << "4. Update Availability\n";
        cout << "5. Delete Volunteer\n";
        cout << "6. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\nEnter Volunteer ID: ";
            cin >> v[count].id;

            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, v[count].name);

            cout << "Enter Age: ";
            cin >> v[count].age;

            cin.ignore();

            cout << "Enter Phone Number: ";
            getline(cin, v[count].phone);

            cout << "Enter Skill: ";
            getline(cin, v[count].skill);

            cout << "Enter Availability (Available/Busy): ";
            getline(cin, v[count].availability);

            count++;

            cout << "\nVolunteer added successfully!\n";
            break;

        case 2:

            if (count == 0)
            {
                cout << "\nNo volunteer records available.\n";
            }
            else
            {
                cout << "\n========== VOLUNTEER LIST ==========\n";

                for (int i = 0; i < count; i++)
                {
                    cout << "\nVolunteer ID : " << v[i].id;
                    cout << "\nName         : " << v[i].name;
                    cout << "\nAge          : " << v[i].age;
                    cout << "\nPhone        : " << v[i].phone;
                    cout << "\nSkill        : " << v[i].skill;
                    cout << "\nAvailability : " << v[i].availability;
                    cout << "\n------------------------------------\n";
                }
            }

            break;

        case 3:
        {
            int searchID;
            bool found = false;

            cout << "\nEnter Volunteer ID to search: ";
            cin >> searchID;

            for (int i = 0; i < count; i++)
            {
                if (v[i].id == searchID)
                {
                    cout << "\nVolunteer Found!\n";
                    cout << "Name         : " << v[i].name << endl;
                    cout << "Age          : " << v[i].age << endl;
                    cout << "Phone        : " << v[i].phone << endl;
                    cout << "Skill        : " << v[i].skill << endl;
                    cout << "Availability : " << v[i].availability << endl;

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nVolunteer not found!\n";
            }

            break;
        }

        case 4:
        {
            int updateID;
            bool found = false;

            cout << "\nEnter Volunteer ID to update: ";
            cin >> updateID;

            for (int i = 0; i < count; i++)
            {
                if (v[i].id == updateID)
                {
                    cin.ignore();

                    cout << "Current Availability: "
                         << v[i].availability << endl;

                    cout << "Enter New Availability (Available/Busy): ";
                    getline(cin, v[i].availability);

                    cout << "\nAvailability updated successfully!\n";

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nVolunteer not found!\n";
            }

            break;
        }

        case 5:
        {
            int deleteID;
            bool found = false;

            cout << "\nEnter Volunteer ID to delete: ";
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

                    cout << "\nVolunteer deleted successfully!\n";

                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "\nVolunteer not found!\n";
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