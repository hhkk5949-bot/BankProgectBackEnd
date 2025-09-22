#pragma once
#include <iostream>
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsScreen.h";
using namespace std;
class clsDeposite:public clsScreen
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
    static void Deposite() {
        clsScreen::_DrowScreenHeader("\t\t\t Deposite Screen");
        cout << "enter the account number :- ";
        string accountNumber = clsInputValidate::ReadString();
        while (!clsBankClient::IsUserExist(accountNumber)) {
            cout << "the account number is not exist .\nenter the account number :-  ";
            accountNumber = clsInputValidate::ReadString();
        }
        clsBankClient client = clsBankClient::Find(accountNumber);
        double amount = clsInputValidate::ReadDblNumber("enter the amount you want to deposite :- ");
        char areYouSure = clsInputValidate::ReadNumberC("are you sure to deposite this amount :- ");
        
        if (toupper(areYouSure) == 'Y') {
            client.deposite(amount);
            client.Save();
            cout << "amount added successfuly :-)\n";
        }
        else cout << "deposite cancled";
    }
};

