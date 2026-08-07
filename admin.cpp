#include <iostream>
#include <string>
#include "admin.h"

using namespace std;

void adminLogin()
{
    string username, password;

    cout << "\n========== ADMIN LOGIN ==========\n";

    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    if (username == "admin" && password == "1234")
    {
        cout << "\nLogin Successful!\n";
    }
    else
    {
        cout << "\nInvalid Username or Password!\n";
    }
}