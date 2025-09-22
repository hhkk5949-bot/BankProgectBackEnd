#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include <vector>
#include <fstream>
#include "clsDate.h"
using namespace std;
class clsBankUser : public clsPerson
{
 
    enum enMode { EmptyMode = 0, UpdateMode = 1, AddNewMode = 2, deleteMode = 3 };
    enMode _Mode;
    string _UserName;
    string _PassWord;
    short _Permissions;
    static string _date;
    bool _markForDelet = false;
    string _converLoginInfoToLine() {
        return clsDate::nowDate() + "#//#" + _UserName+ "#//#" + GetPinCode()
            + "#//#" + to_string(_Permissions);
    }
    static clsBankUser _ConvertLineToUserObject(string Line, string Seperator = "#//#")
    {

        vector<string> vClientData;
        vClientData = clsString::Split(Line, Seperator);

        return clsBankUser(enMode::UpdateMode, vClientData[0], vClientData[1], vClientData[2],
            vClientData[3], vClientData[4], vClientData[5], stod(vClientData[6]));

    }
   
    static clsBankUser _ConvertLogInRegisterLineToStruct(string Line, string Seperator = "#//#")
    {

        vector<string> vClientData;
        vClientData = clsString::Split(Line, Seperator);
        _date = vClientData[0];
        return clsBankUser(enMode::UpdateMode, vClientData[0], vClientData[1], vClientData[2],
           vClientData[3], "", "",0);
           
    }

    static string _ConverUserObjectToLine(clsBankUser Client, string Seperator = "#//#")
    {

        string stClientRecord = "";
        stClientRecord += Client.FirstName + Seperator;
        stClientRecord += Client.LastName + Seperator;
        stClientRecord += Client.Email + Seperator;
        stClientRecord += Client.Phone + Seperator;
        stClientRecord += Client.UserName() + Seperator;
        stClientRecord += Client.GetPinCode() + Seperator;
        stClientRecord += to_string(Client.Permissions);

        return stClientRecord;

    }

    static  vector <clsBankUser> _LoadUsersDataFromFile()
    {
        vector <clsBankUser> vClients;
        fstream MyFile;
        MyFile.open("Users.txt", ios::in);//read Mode

        if (MyFile.is_open())
        {
            string Line;
            while (getline(MyFile, Line))
            {
                clsBankUser Client = _ConvertLineToUserObject(Line);

                vClients.push_back(Client);
            }

            MyFile.close();
        }

        return vClients;

    }

    static void _SaveUsersDataToFile(vector <clsBankUser> vClients)
    {

        fstream MyFile;
        MyFile.open("Users.txt", ios::out);//overwrite

        string DataLine;

        if (MyFile.is_open())
        {

            for (clsBankUser C : vClients)
            {
                if (C._markForDelet == false) {
                    DataLine = _ConverUserObjectToLine(C);
                    MyFile << DataLine << endl;
                }

            }

            MyFile.close();

        }

    }

    void _Update()
    {
        vector <clsBankUser> _vClients;
        _vClients = _LoadUsersDataFromFile();

        for (clsBankUser& C : _vClients)
        {
            if (C.UserName() == UserName())
            {
                C = *this;

                break;
            }

        }

        _SaveUsersDataToFile(_vClients);

    }

    void _AddNew()
    {

        _AddDataLineToFile(_ConverUserObjectToLine(*this));
    }

    void _AddDataLineToFile(string  stDataLine)
    {
        fstream MyFile;
        MyFile.open("Users.txt", ios::out | ios::app);

        if (MyFile.is_open())
        {

            MyFile << stDataLine << endl;

            MyFile.close();
        }

    }

    static clsBankUser _GetEmptyUserObject()
    {
        return clsBankUser(enMode::EmptyMode, "", "", "", "", "", "", 0);
    }


public:
    static   enum enPermissions {
        eAll = -1, pListClient = 1, pAddNewClient = 2, pDeletClient = 4, pUpdateClient = 8
        , pFindClient = 16, pTransaction = 32, pManageUser = 64
    };

    clsBankUser(enMode Mode, string FirstName, string LastName,
        string Email, string Phone, string UserName, string PassWord,
        short Permissions, bool markForDelet = false) :
        clsPerson(FirstName, LastName, Email, Phone)

    {

        _Mode = Mode;
        _UserName = UserName;
        _PassWord = PassWord;
        _Permissions = Permissions;
        _markForDelet = markForDelet;
    }

    bool IsEmpty()
    {
        return (_Mode == enMode::EmptyMode);
    }


    string UserName()
    {
        return _UserName;
    }

        void SetPinCode(string PinCode)
    {
        _PassWord = PinCode;
    }

    string GetPinCode()
    {
        return _PassWord;
    }
    __declspec(property(get = GetPinCode, put = SetPinCode)) string Password;

    void SetAccountBalance(float AccountBalance)
    {
        _Permissions = AccountBalance;
    }

    float GetAccountBalance()
    {
        return _Permissions;
    }
    string GetRegiterDate() {
        return _date;
    }
    __declspec(property(get = GetAccountBalance, put = SetAccountBalance)) float Permissions;

    

    static clsBankUser Find(string AccountNumber)
    {


        fstream MyFile;
        MyFile.open("Users.txt", ios::in);//read Mode

        if (MyFile.is_open())
        {
            string Line;
            while (getline(MyFile, Line))
            {
                clsBankUser Client = _ConvertLineToUserObject(Line);
                if (Client.UserName() == AccountNumber)
                {
                    MyFile.close();
                    return Client;
                }

            }

            MyFile.close();

        }

        return _GetEmptyUserObject();
    }

    static clsBankUser Find(string AccountNumber, string PinCode)
    {



        fstream MyFile;
        MyFile.open("Users.txt", ios::in);//read Mode

        if (MyFile.is_open())
        {
            string Line;
            while (getline(MyFile, Line))
            {
                clsBankUser Client = _ConvertLineToUserObject(Line);
                if (Client.UserName() == AccountNumber && Client.GetPinCode() == PinCode)
                {
                    MyFile.close();
                    return Client;
                }

            }

            MyFile.close();

        }
        return _GetEmptyUserObject();
    }


    enum enSaveResults { svFaildEmptyObject = 0, svSucceeded = 1, svFaildAccountNumberExists = 2 };

    bool delet()
    {
        vector <clsBankUser> _vClients = _LoadUsersDataFromFile();

        for (clsBankUser& C : _vClients)
        {
            if (C.UserName() == _UserName)
            {
                C._markForDelet = true;

            }

        }

        _SaveUsersDataToFile(_vClients);
        *this = _GetEmptyUserObject();
        return true;
    }

    enSaveResults Save()
    {

        switch (_Mode)
        {
        case enMode::EmptyMode:
        {
            if (IsEmpty())
            {

                return enSaveResults::svFaildEmptyObject;

            }

        }

        case enMode::UpdateMode:
        {


            _Update();

            return enSaveResults::svSucceeded;

            break;
        }

        case enMode::AddNewMode:
        {
            //This will add new record to file or database
            if (clsBankUser::IsUserExist(_UserName))
            {
                return enSaveResults::svFaildAccountNumberExists;
            }
            else
            {
                _AddNew();

                //We need to set the mode to update after add new
                _Mode = enMode::UpdateMode;
                return enSaveResults::svSucceeded;
            }

            break;
        }
        case enMode::deleteMode:
        {
            if (clsBankUser::IsUserExist(_UserName))
            {
                return enSaveResults::svFaildAccountNumberExists;
            }
            else {
                delet();
                _Mode = enMode::UpdateMode;
                return enSaveResults::svSucceeded;


                break;
            }
        }
        }

    }

    static bool IsUserExist(string AccountNumber)
    {

        clsBankUser Client1 = clsBankUser::Find(AccountNumber);
        return (!Client1.IsEmpty());
    }

    static clsBankUser GetAddNewUserObject(string AccountNumber)
    {
        return clsBankUser(enMode::AddNewMode, "", "", "", "", AccountNumber, "", 0);
    }

    static vector<clsBankUser>getUsersList() {
        return _LoadUsersDataFromFile();
    } 
    bool CheckPermissions(enPermissions permissions) {
        if (this->_Permissions == enPermissions::eAll)return true;
         if ((permissions & this->_Permissions) == permissions)return true;
        else return false;

    }

    void  SaveLoginRegsterInFile()
    {
        string  stDataLine = _converLoginInfoToLine();
        fstream MyFile;
        MyFile.open("LoginRegister.txt", ios::out | ios::app);

        if (MyFile.is_open())
        {

            MyFile << stDataLine << endl;

            MyFile.close();
        }

    }
    static  vector <clsBankUser> _LoadLoginRegisterFromFile()
    {
        vector <clsBankUser> vClients;
        fstream MyFile;
        MyFile.open("LoginRegister.txt", ios::in);//read Mode

        if (MyFile.is_open())
        {
            string Line;
            while (getline(MyFile, Line))
            {
                clsBankUser Client = _ConvertLogInRegisterLineToStruct(Line);

                vClients.push_back(Client);
            }

            MyFile.close();
        }

        return vClients;

    }

};

