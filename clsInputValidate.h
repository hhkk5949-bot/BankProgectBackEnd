#pragma once
#include<iostream>
#include<string>
#include "clsDate.h"
using namespace std;
class clsInputValidate
{public:
    static int ReadNumber(string masseg)
    {
        int Number;
        cout << masseg;
        cin >> Number;
        while (cin.fail())
        {

            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Invalid Number, Enter a valid one:";
            cin >> Number;
        }
        return Number;
    }
    static int ReadDblNumber(string masseg)
    {
        double Number;
        cout << masseg;
        cin >> Number;
        while (cin.fail())
        {

            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Invalid Number, Enter a valid one:";
            cin >> Number;
        }
        return Number;
    }
   
    static int isNumberBetween(int from,int to,string errorMasseg) {
        int number ;
        cout << errorMasseg ;
        cin >> number;
        while (number<from || number>to) {
            cout << endl << " input erore .\n"  << errorMasseg ;
            cin >> number;
        }
        return number;
    }
    static  string ReadString(string masseg="") {
        string name;
        
        cout << masseg;
        (cin >> name);

        return name;
    }
    static   float ReadNumberF(string masseg) {
        float number = 0;
        cout << masseg ;
        cin >> number;

        return (float)number;
    }
    static    char ReadNumberC(string masseg) {
        char Charcters = '-';
        cout << masseg;
        cin >> Charcters;

        return (char)Charcters;
    }
};

