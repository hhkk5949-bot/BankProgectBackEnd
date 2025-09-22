#pragma once
#include <iostream>
#include <string>
#include "clsBankUser.h";
#include  "clsScreen.h"
using namespace std;
class clsFindUser:public clsScreen
{
    static void _PrintUser(clsBankUser User)
    {
        cout << "\nUser Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << User.FirstName;
        cout << "\nLastName    : " << User.LastName;
        cout << "\nFull Name   : " << User.FullName();
        cout << "\nEmail       : " << User.Email;
        cout << "\nPhone       : " << User.Phone;
        cout << "\nUser Name   : " << User.UserName();
        cout << "\nPassword    : " << User.Password;
        cout << "\nPermissions : " << User.Permissions;
        cout << "\n___________________\n";

    }
public:
    static void findUser() {
        clsScreen::_DrowScreenHeader("\t\t\tFind User Screen");
        cout << "enter the User Name  :- ";
        string accountNumber = clsInputValidate::ReadString();
        while (!clsBankUser::IsUserExist(accountNumber)) {
            cout << "the user name is not exist .\nenter the user name :-  ";
            accountNumber = clsInputValidate::ReadString();
        }
        clsBankUser client = clsBankUser::Find(accountNumber);
        if (!client.IsEmpty()) {
            cout << "user Found\n";
        }
        else { cout << "\nuser is empty\n"; }
        _PrintUser(client);
    }
};

