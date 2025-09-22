#pragma once
#include <iostream>
#include <string>
#include "clsBankUser.h";
#include  "clsScreen.h"
using namespace std;
class clsUpdateUser :public clsScreen
{
    static void _PrintClient(clsBankUser User)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << User.FirstName;
        cout << "\nLastName    : " << User.LastName;
        cout << "\nFull Name   : " << User.FullName();
        cout << "\nEmail       : " << User.Email;
        cout << "\nPhone       : " << User.Phone;
        cout << "\nUser.Name   : " << User.UserName();
        cout << "\nPassword    : " << User.Password;
        cout << "\nPermissions : " << User.Permissions;
        cout << "\n___________________\n";

    }
    static  void ReadClientInfo(clsBankUser& User)
    {
        cout << "\nEnter FirstName: ";
        User.FirstName = clsInputValidate::ReadString();

        cout << "\nEnter LastName: ";
        User.LastName = clsInputValidate::ReadString();

        cout << "\nEnter Email: ";
        User.Email = clsInputValidate::ReadString();

        cout << "\nEnter Phone: ";
        User.Phone = clsInputValidate::ReadString();

        cout << "\nEnter PinCode: ";
        User.Password = clsInputValidate::ReadString();

        cout << "\nEnter user permissions : ";
        User.Permissions = readPermissions();
    }
    static short readPermissions() {
        char addPermissions = 'y';short permissions = 0;
        cout << "\ndo you want to give full access to user ? ";
        cin >> addPermissions;
        if (toupper(addPermissions) == 'Y')return permissions = clsBankUser::enPermissions::eAll;
        else {
            cout << "do you want to give show client list access ? ";
            cin >> addPermissions;
            (toupper(addPermissions) == 'Y') ? permissions += clsBankUser::enPermissions::pListClient :
                permissions;
            cout << "do you want to give find client access ? ";
            cin >> addPermissions;
            (toupper(addPermissions) == 'Y') ? permissions += clsBankUser::enPermissions::pFindClient :
                permissions;
            cout << "do you want to give add new client  access ? ";
            cin >> addPermissions;
            (toupper(addPermissions) == 'Y') ? permissions += clsBankUser::enPermissions::pAddNewClient :
                permissions;
            cout << "do you want to give update client access ? ";
            cin >> addPermissions;
            (toupper(addPermissions) == 'Y') ? permissions += clsBankUser::enPermissions::pUpdateClient :
                permissions;
            cout << "do you want to give delete client access ? ";
            cin >> addPermissions;
            (toupper(addPermissions) == 'Y') ? permissions += clsBankUser::enPermissions::pDeletClient :
                permissions;
            cout << "do you want to give transaction access ? ";
            cin >> addPermissions;
            (toupper(addPermissions) == 'Y') ? permissions += clsBankUser::enPermissions::pTransaction :
                permissions;
            cout << "do you want to give Manage user access ? ";
            cin >> addPermissions;
            (toupper(addPermissions) == 'Y') ? permissions += clsBankUser::enPermissions::pManageUser :
                permissions;
        }

    }
public:
    static  void UpdateUser() {
        clsScreen::_DrowScreenHeader("\t\t\tUpdate User Screen");
        cout << "enter the account number you want to update :-  ";
        string UserName = clsInputValidate::ReadString();
        while (!clsBankUser::IsUserExist(UserName)) {
            cout << "the client is not exist or account number is false , enter another one :- ";
            UserName = clsInputValidate::ReadString();
        }
        clsBankUser User = clsBankUser::Find(UserName);
        _PrintClient(User);
        char areYouSureToUpdate = 'n';
        cout << "\nare you sure to update this client ? ";cin >> areYouSureToUpdate;
        if (toupper(areYouSureToUpdate) == 'Y') {
            ReadClientInfo(User);
            clsBankUser::enSaveResults saveResult;
            saveResult = User.Save();
            switch (saveResult) {
            case clsBankUser::enSaveResults::svFaildEmptyObject:
                cout << "update faild becouse its empty\n";break;
            case clsBankUser::enSaveResults::svSucceeded:
                cout << "updating successfuly (:- \n";
            }
        }

    }
};

