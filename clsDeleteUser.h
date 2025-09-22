#pragma once
#include <iostream>
#include <string>
#include "clsBankUser.h";
#include  "clsScreen.h"
using namespace std;
class clsDeleteUser:public clsScreen
{
    static void _PrintUser(clsBankUser Client)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << Client.FirstName;
        cout << "\nLastName    : " << Client.LastName;
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nEmail       : " << Client.Email;
        cout << "\nPhone       : " << Client.Phone;
        cout << "\nUser.Name   : " << Client.UserName();
        cout << "\nPassword    : " << Client.Password;
        cout << "\nPermissions : " << Client.Permissions;
        cout << "\n___________________\n";
    }
public:
    static  void deleteUser() {
        clsScreen::_DrowScreenHeader("\t\t\t\tDelete User Screen");
        cout << "enter the UserName you want to delete :- ";
        string accountNumber = clsInputValidate::ReadString();
        while (!clsBankUser::IsUserExist(accountNumber)) {
            cout << "the user is not exist or UserName is false , enter another one :- ";
            accountNumber = clsInputValidate::ReadString();
        }
        clsBankUser client = clsBankUser::Find(accountNumber);
        _PrintUser(client);
        cout << "\n do you want to delete this user .\n";char delet = 'n';
        cin >> delet;
        if (toupper(delet) == 'Y') {

            if (client.delet()) {
                cout << "user deleted successfuly  -:)\n";
            }
            else cout << "deleted faild";
        }
    }
};

