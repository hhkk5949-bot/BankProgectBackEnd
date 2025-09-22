#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include <vector>
#include <fstream>
#include "clsScreen.h";
#include "clsBankUser.h"
using namespace std;
class clsShowUsersList:public clsScreen
{
    static void printUsersRecordLine(clsBankUser user) {
        cout << "| " << setw(15) << left << user.UserName();
        cout << "| " << setw(20) << left << user.FullName();
        cout << "| " << setw(12) << left << user.Phone;
        cout << "| " << setw(20) << left << user.Email;
        cout << "| " << setw(10) << left << user.Password;
        cout << "| " << setw(12) << left << user.Permissions << endl;
    }
public:
    static void showUsersList() {
        vector<clsBankUser>clients = clsBankUser::getUsersList();

        string title = "\t\t\t\tUsers list ( " + to_string(clients.size()) + " ) User\n";
        clsScreen::_DrowScreenHeader(title);
        cout << "------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
        cout << "| " << setw(15) << left << "User Name";
        cout << "| " << setw(20) << left << "FullName";
        cout << "| " << setw(12) << left << "Phone";
        cout << "| " << setw(20) << left << "Email";
        cout << "| " << setw(10) << left << "Password";
        cout << "| " << setw(12) << left << "Permissions";
        cout << "\n------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
        if (clients.size() == 0) {
            cout << "No Users Available In The System .\n";
        }
        else for (clsBankUser& client : clients) {
            printUsersRecordLine(client);
        }
        cout << "\n------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
    }
};

