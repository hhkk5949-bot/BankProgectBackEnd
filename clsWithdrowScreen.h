#pragma once
#include <iostream>
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsScreen.h";
using namespace std;
class clsWithdrowScreen:public clsScreen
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
    static void Withdrow() {
        clsScreen::_DrowScreenHeader("\t\t\t Withdrow Screen");
        cout << "enter the account number :- ";
        string accountNumber = clsInputValidate::ReadString();
        while (!clsBankClient::IsUserExist(accountNumber)) {
            cout << "the account number is not exist .\nenter the account number :-  ";
            accountNumber = clsInputValidate::ReadString();
        }
        clsBankClient client = clsBankClient::Find(accountNumber);
        _PrintClient(client);
        double amount = clsInputValidate::ReadDblNumber("enter the amount you want to withdrow :- ");
        char areYouSure = clsInputValidate::ReadNumberC("are you sure to withdrow this amount :- ");

        if (toupper(areYouSure) == 'Y') {
            if (client.Withdrow(amount))
            {
                client.Save();
                cout << "amount withdrow successfuly :-)\n";
                cout << "your new balance is :- " << client.AccountBalance<<endl;
            }
            else {
                cout << "\nyour balance is not enough to withdrow this amount\n";
                cout << "your balance is  :- " << client.AccountBalance;
                cout << "\nthe amount       :- " << amount << endl;
            }
        }
        else cout << "withdrow cancled";
    }
};

