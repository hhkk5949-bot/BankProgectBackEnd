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
class clsAddNewUser:public clsScreen
{
    static void _PrintClient(clsBankUser Client)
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
    static  void ReadClientInfo(clsBankUser& Client)
    {
        cout << "\nEnter FirstName: ";
        Client.FirstName = clsInputValidate::ReadString();

        cout << "\nEnter LastName: ";
        Client.LastName = clsInputValidate::ReadString();

        cout << "\nEnter Email: ";
        Client.Email = clsInputValidate::ReadString();

        cout << "\nEnter Phone: ";
        Client.Phone = clsInputValidate::ReadString();

        cout << "\nEnter PinCode: ";
        Client.Password = clsInputValidate::ReadString();

        cout << "\nEnter user permissions : ";
        Client.Permissions =readPermissions();
    }
    static short readPermissions() {
        char addPermissions = 'y';short permissions = 0;
        cout << "\ndo you want to give full access to user ? ";
        cin >> addPermissions;
        if (toupper(addPermissions) == 'Y')return permissions =clsBankUser::enPermissions::eAll;
        else {
            cout << "do you want to give show client list access ? ";
            cin >> addPermissions;
            if (toupper(addPermissions) == 'Y') {
                permissions += clsBankUser::enPermissions::pListClient;
            }
         
            cout << "do you want to give find client access ? ";
            cin >> addPermissions;
            if (toupper(addPermissions) == 'Y') {
                permissions += clsBankUser::enPermissions::pFindClient;
            }
               
            cout << "do you want to give add new client  access ? ";
            cin >> addPermissions;
            if (toupper(addPermissions) == 'Y') {
                permissions += clsBankUser::enPermissions::pAddNewClient;
            }
               
            cout << "do you want to give update client access ? ";
            cin >> addPermissions;
            if (toupper(addPermissions) == 'Y') { 
                permissions += clsBankUser::enPermissions::pUpdateClient;
            }
               
            cout << "do you want to give delete client access ? ";
            cin >> addPermissions;
            if (toupper(addPermissions) == 'Y') {
                permissions += clsBankUser::enPermissions::pDeletClient;
            }
 
            cout << "do you want to give transaction access ? ";
            cin >> addPermissions;
            if (toupper(addPermissions) == 'Y') {
                permissions += clsBankUser::enPermissions::pTransaction;
            }
                
            cout << "do you want to give Manage user access ? ";
            cin >> addPermissions;
            if (toupper(addPermissions) == 'Y') {
                permissions += clsBankUser::enPermissions::pManageUser;
            }
               
        }
        
    }
public:
    static  void AddNewUser()
    {
        string AccountNumber = "";
        clsScreen::_DrowScreenHeader("\t\t\t\tAdd New User Screen");
        cout << "\nPlease Enter User name : ";
        AccountNumber = clsInputValidate::ReadString();
        while (clsBankUser::IsUserExist(AccountNumber))
        {
            cout << "\nUser Name Is Already Used, Choose another one: ";
            AccountNumber = clsInputValidate::ReadString();
        }

        clsBankUser NewClient = clsBankUser::GetAddNewUserObject(AccountNumber);


        ReadClientInfo(NewClient);

        clsBankUser::enSaveResults SaveResult;

        SaveResult = NewClient.Save();

        switch (SaveResult)
        {
        case  clsBankUser::enSaveResults::svSucceeded:
        {
            cout << "\nUser Addeded Successfully :-)\n";
            _PrintClient(NewClient);
            break;
        }
        case clsBankUser::enSaveResults::svFaildEmptyObject:
        {
            cout << "\nError User was not saved because it's Empty";
            break;

        }
        case clsBankUser::enSaveResults::svFaildAccountNumberExists:
        {
            cout << "\nError User was not saved because User name is used!\n";
            break;

        }
        }
    }

};

