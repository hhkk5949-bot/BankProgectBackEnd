#pragma once
#include <iostream>
#include <string>
#include "clsBankClient.h";
#include  "clsScreen.h"
using namespace std;
class clsUpdateClient:public clsScreen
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
    static  void ReadClientInfo(clsBankClient& Client)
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
        Client.PinCode = clsInputValidate::ReadString();

        cout << "\nEnter Account Balance: ";
        Client.AccountBalance = clsInputValidate::ReadNumberF("");
    }
public :
  static  void UpdateClient() {
      clsScreen::_DrowScreenHeader("\t\t\tUpdate Client Screen");
        cout << "enter the account number you want to update :-  ";
        string accountNumber = clsInputValidate::ReadString();
        while (!clsBankClient::IsUserExist(accountNumber)) {
            cout << "the client is not exist or account number is false , enter another one :- ";
            accountNumber = clsInputValidate::ReadString();
        }
        clsBankClient client = clsBankClient::Find(accountNumber);
        _PrintClient(client);
        char areYouSureToUpdate = 'n';
        cout << "\nare you sure to update this client ? ";cin >> areYouSureToUpdate;
        if (toupper(areYouSureToUpdate) == 'Y') {
            ReadClientInfo(client);
            clsBankClient::enSaveResults saveResult;
            saveResult = client.Save();
            switch (saveResult) {
            case clsBankClient::enSaveResults::svFaildEmptyObject:
                cout << "update faild becouse its empty\n";break;
            case clsBankClient::enSaveResults::svSucceeded:
                cout << "updating successfuly (:- \n";
            }
        }
      
    }
};

