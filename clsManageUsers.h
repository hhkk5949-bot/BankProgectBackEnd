#pragma once
#include <iostream>
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsScreen.h";
#include "clsShowUsersList.h"
#include "clsAddNewUser.h"
#include "clsDeleteUser.h"
#include "clsUpdateUser.h"
#include "clsFindUser.h"
using namespace std;
class clsManageUsers:public clsScreen
{
	enum enManageUsersOptions {
		showUsersList = 1, findUsers = 2, addNewUsers = 3, deleteUsers = 4, updateUsers = 5,
		 goBackToMainMenue = 8
	};
	static void _showUsersListScreen() {
		//cout << "\nUsers  list will be here soon...\n";
		clsShowUsersList::showUsersList();
	}
	
	static	void _showAddNewUsersScreen() {
		//cout << "\nadd new users option will be here soon...\n";
		clsAddNewUser::AddNewUser();
	}
	static void _showDeleteUsersScreen() {
		//cout << "\ndelete user option  will be here soon...\n";
		clsDeleteUser::deleteUser();
	}
	static void _showUpdateUsersScreen() {
		//cout << "\nupdate user option  will be here soon...\n";
		clsUpdateUser::UpdateUser();
	}
	static	void _showFindUsersScreen() {
		//cout << "\nfind user option will be here soon...\n";
		clsFindUser::findUser();
	}
	
	static  void _GoBackToManageUsersScreen()
	{
		cout << left << "" << "Press any key to go back to Main Menue...";

		system("pause>0");
		showManageUsersScreen();

	}

	static void _performeManageUsersOptoin(enManageUsersOptions option) {
		switch (option) {
		case enManageUsersOptions::showUsersList:
			system("cls");
			_showUsersListScreen();
			_GoBackToManageUsersScreen();
			break;
		case enManageUsersOptions::findUsers:
			system("cls");
			_showFindUsersScreen();
			_GoBackToManageUsersScreen();
			break;
		case enManageUsersOptions::addNewUsers:
			system("cls");
			_showAddNewUsersScreen();
			_GoBackToManageUsersScreen();
			break;
		case enManageUsersOptions::deleteUsers:
			system("cls");
			_showDeleteUsersScreen();
			_GoBackToManageUsersScreen();
			break;
		case enManageUsersOptions::updateUsers:
			system("cls");
			_showUpdateUsersScreen();
			_GoBackToManageUsersScreen();
			break;
	
		case enManageUsersOptions::goBackToMainMenue:

			system("cls");
			break;
		}
	}
public:
	static void showManageUsersScreen() {
		_DrowScreenHeader("\t\t\t\t\tManage Users Screen");

		
		cout << "\t\t[1] show users list \n";
		cout << "\t\t[2] find user \n";
		cout << "\t\t[3] add new user \n";
		cout << "\t\t[4] delete user \n";
		cout << "\t\t[5] update user \n";
		cout << "\t\t[6] go back to main menue \n";
		cout << "\t\t==================================================\n";

		_performeManageUsersOptoin(enManageUsersOptions(
			clsInputValidate::isNumberBetween(1, 8, "\t\tchoos what do you want to do form 1 to 6 :- ")));
	}
};

