#pragma once
#include <iostream>
#include <string>
#include "clsBankUser.h";
#include  "clsScreen.h"
#include "clsDate.h"
using namespace std;
class clsLoginRegister:protected clsScreen
{
    static void printClientRecordLine(clsBankUser user) {
        cout << "| " << setw(20) << left << user.GetRegiterDate();
        cout << "| " << setw(20) << left << user.UserName();
        cout << "| " << setw(12) << left << user.GetPinCode();
        cout << "| " << setw(20) << left << user.Permissions;
    }
public:
    static void ShowLoginRegister() {
        vector<clsBankUser>clients = clsBankUser::_LoadLoginRegisterFromFile();

        string title = "\t\t\t\tUser Register ( " + to_string(clients.size()) + " ) Register\n";
        clsScreen::_DrowScreenHeader(title);
        cout << "------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
        cout << "| " << setw(20) << left << "Date Of Register";
        cout << "| " << setw(20) << left << "User name";
        cout << "| " << setw(12) << left << "Password";
        cout << "| " << setw(20) << left << "Permissions";
        cout << "\n------------------------------------------------------------";
        cout << "--------------------------------------------------\n";

        for (clsBankUser& client : clients) {
            printClientRecordLine(client);
        }
        cout << "\n------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
    }
};

