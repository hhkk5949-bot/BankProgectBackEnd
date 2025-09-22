#pragma once
#include "clsScreen.h"
#include "clsMainScreen.h";
#include "clsInputValidate.h";
#include "Global.h"
using namespace std;
class clsLoginScreen: clsScreen
{
	static bool _Login() {
		bool logInFaild = false;
		string username = "";short trying = 3;
		string password = "";
		do {
			if (logInFaild) {
				cout << "\nInvalid username/password ! \n\n";
				cout << "\nyou have only " << trying << " trials";

			}
			if (trying == 0) { cout << "\nsystem is block"; return false; }
			cout << "\nenter user name :-   ";
			username = clsInputValidate::ReadString();
			cout << "enter passwoord :-   ";
			password = clsInputValidate::ReadString();
			CurrentUser = clsBankUser::Find(username, password);
			logInFaild = CurrentUser.IsEmpty();
			trying--;

		} while (logInFaild);
		CurrentUser.SaveLoginRegsterInFile();
		clsMainScreen::showMainMenueScreen();
		
	}
public:
	static bool logInScreen() {
		system("cls");
		clsScreen::_DrowScreenHeader("\t\t\t\t\tLogIn Screen");
		return _Login();
	}
	
};

