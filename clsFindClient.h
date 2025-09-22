#pragma once
#include <iostream>
#include <string>
#include "clsBankClient.h";
#include  "clsScreen.h"
using namespace std;
class clsFindClient:public clsScreen
{
    static void _PrintClient(clsBankClient Client)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << Client.FirstName;
        cout << "\nLastName    : " << Client.LastName;
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nEmail       : " << Client.Email;
        cout << "\nPhone       : " << Client.Phone;
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nPassword    : " << Client.PinCode;
        cout << "\nBalance     : " << Client.AccountBalance;
        cout << "\n___________________\n";

    }
public:
    static void findClient() {
        clsScreen::_DrowScreenHeader("\t\t\tFind Client Screen");
        cout << "enter the account number :- ";
        string accountNumber = clsInputValidate::ReadString();
        while (!clsBankClient::IsUserExist(accountNumber)) {
            cout << "the account number is not exist .\nenter the account number :-  ";
             accountNumber = clsInputValidate::ReadString();
        }
        clsBankClient client = clsBankClient::Find(accountNumber);
        if (!client.IsEmpty()) {
            cout << "client Found\n";
        }
        else { cout << "\nclient is empty\n"; }
        _PrintClient(client);
    }
};

