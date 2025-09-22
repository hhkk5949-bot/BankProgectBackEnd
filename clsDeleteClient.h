#pragma once
#include <iostream>
#include <string>
#include "clsBankClient.h";
#include  "clsScreen.h"
using namespace std;
class clsDeleteClient:public clsScreen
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
public :
  static  void deleteClient() {
        clsScreen::_DrowScreenHeader("\t\t\t\tDelete Client Screen");
        cout << "enter the account number you want to delete :- ";
        string accountNumber = clsInputValidate::ReadString();
        while (!clsBankClient::IsUserExist(accountNumber)) {
            cout << "the client is not exist or account number is false , enter another one :- ";
            accountNumber = clsInputValidate::ReadString();
        }
        clsBankClient client = clsBankClient::Find(accountNumber);
        _PrintClient(client);
        cout << "\n do you want to delete this client .\n";char delet = 'n';
        cin >> delet;
        if (toupper(delet) == 'Y') {

            if (client.delet()) {
                cout << "client deleted successfuly  -:)\n";
            }
            else cout << "deleted faild";
        }
    }
};

