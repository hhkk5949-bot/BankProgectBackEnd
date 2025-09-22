#pragma once
#include <iostream>
#include <string>
#include "clsBankClient.h";
#include  "clsScreen.h"
using namespace std;
class clsClientListScreen:public clsScreen
{
   static void printClientRecordLine(clsBankClient client) {
        cout << "| " << setw(15) << left << client.AccountNumber();
        cout << "| " << setw(20) << left << client.FullName();
        cout << "| " << setw(12) << left << client.Phone;
        cout << "| " << setw(20) << left << client.Email;
        cout << "| " << setw(10) << left << client.PinCode;
        cout << "| " << setw(12) << left << client.AccountBalance << endl;
    }
public:
    static void showClientList() {
        vector<clsBankClient>clients = clsBankClient::getUsersList();

        string title = "\t\t\t\tClient list ( "+to_string( clients.size() ) +" ) client\n";
        clsScreen::_DrowScreenHeader(title);
        cout << "------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
        cout << "| " << setw(15) << left << "AccountNumber";
        cout << "| " << setw(20) << left << "FullName";
        cout << "| " << setw(12) << left << "Phone";
        cout << "| " << setw(20) << left << "Email";
        cout << "| " << setw(10) << left << "PinCode";
        cout << "| " << setw(12) << left << "AccountBalance";
        cout << "\n------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
        if (clients.size() == 0) {
            cout << "No Client Available In The System .\n";
        }
        else for (clsBankClient& client : clients) {
            printClientRecordLine(client);
        }
        cout << "\n------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
    }
};

