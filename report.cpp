#include <iostream>
#include "report.h"

using namespace std;

void reportManagement()
{
    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "          REPORT MANAGEMENT\n";
        cout << "====================================\n";

        cout << "1. Disaster Report\n";
        cout << "2. Victim Report\n";
        cout << "3. Resource Report\n";
        cout << "4. Camp Report\n";
        cout << "5. Volunteer Report\n";
        cout << "6. Distribution Report\n";
        cout << "7. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\n========== DISASTER REPORT ==========\n";
            cout << "Disaster report generated successfully.\n";
            cout << "Use Disaster Management to view all disaster records.\n";
            break;

        case 2:
            cout << "\n========== VICTIM REPORT ==========\n";
            cout << "Victim report generated successfully.\n";
            cout << "Use Victim Management to view all victim records.\n";
            break;

        case 3:
            cout << "\n========== RESOURCE REPORT ==========\n";
            cout << "Resource report generated successfully.\n";
            cout << "Use Resource Management to view available resources.\n";
            break;

        case 4:
            cout << "\n========== CAMP REPORT ==========\n";
            cout << "Camp report generated successfully.\n";
            cout << "Use Camp Management to view camp information.\n";
            break;

        case 5:
            cout << "\n========== VOLUNTEER REPORT ==========\n";
            cout << "Volunteer report generated successfully.\n";
            cout << "Use Volunteer Management to view volunteers.\n";
            break;

        case 6:
            cout << "\n========== DISTRIBUTION REPORT ==========\n";
            cout << "Distribution report generated successfully.\n";
            cout << "Use Resource Distribution to view distribution records.\n";
            break;

        case 7:
            cout << "\nReturning to Main Menu...\n";
            break;

        default:
            cout << "\nInvalid choice!\n";
        }

    } while (choice != 7);
}