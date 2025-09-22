#pragma once
#include <iostream>
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsScreen.h";
using namespace std;
class clsShowClientBalance
{
  static  void printClientRecordLineBalance(clsBankClient client) {
        cout << "| " << setw(15) << left << client.AccountNumber();
        cout << "| " << setw(35) << left << client.FullName();
        cout << "| " << setw(12) << left << client.AccountBalance << endl;
    }
public:
  static  void showClientListBalance() {
        vector<clsBankClient>clients = clsBankClient::getUsersList();

        cout << "\n\t\t\t\t\tClient list ( " << clients.size() << " ) client\n";
        cout << "------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
        cout << "| " << setw(15) << left << "AccountNumber";
        cout << "| " << setw(35) << left << "FullName";
        cout << "| " << setw(12) << left << "AccountBalance";
        cout << "\n------------------------------------------------------------";
        cout << "--------------------------------------------------\n";
        int totalBalance = 0;
        if (clients.size() == 0) {
            cout << "No Client Available In The System .\n";
        }

        else for (clsBankClient& client : clients) {
            printClientRecordLineBalance(client);
            totalBalance += client.AccountBalance;
        }
        cout << "\n------------------------------------------------------------";
        cout << "--------------------------------------------------\n";


        cout << "\t\t\ttotal balance = " << totalBalance << endl;
        cout << "\t\t\t" << clsUtility::NumberToText(totalBalance) << endl;
    }
};

