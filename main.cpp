#include <iostream>

#include "admin.h"
#include "disaster.h"
#include "victim.h"
#include "resource.h"
#include "camp.h"
#include "volunteer.h"
#include "distribution.h"
#include "report.h"

using namespace std;

int main()
{
    int choice;

    cout << "\n============================================\n";
    cout << "   DISASTER RELIEF RESOURCE MANAGEMENT\n";
    cout << "============================================\n";

    // Admin Login
    adminLogin();

    do
    {
        cout << "\n============================================\n";
        cout << "                MAIN MENU\n";
        cout << "============================================\n";

        cout << "1. Disaster Management\n";
        cout << "2. Victim Management\n";
        cout << "3. Resource Management\n";
        cout << "4. Camp Management\n";
        cout << "5. Volunteer Management\n";
        cout << "6. Resource Distribution\n";
        cout << "7. Reports\n";
        cout << "8. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                disasterManagement();
                break;

            case 2:
                victimManagement();
                break;

            case 3:
                resourceManagement();
                break;

            case 4:
                campManagement();
                break;

            case 5:
                volunteerManagement();
                break;

            case 6:
                resourceDistribution();
                break;

            case 7:
                reportManagement();
                break;

            case 8:
                cout << "\nThank you for using Disaster Relief System!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while(choice != 8);

    return 0;
}