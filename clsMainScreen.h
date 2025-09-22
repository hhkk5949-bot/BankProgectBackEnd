#pragma once
#include <iostream>
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsScreen.h";
#include "clsClientListScreen.h"
#include "clsAddNewClient.h"
#include "clsDeleteClient.h"
#include "clsUpdateClient.h"
#include "clsFindClient.h"
#include "clsTransactionMenue.h"
#include "clsManageUsers.h"
#include "Global.h"
#include "clsBankUser.h"
#include "clsLoginRegister.h"
using namespace std;
class clsMainScreen:public clsScreen
{ 
	enum enMainMenueOptions{
		showClientList=1,findClient = 5, addNewClient=2,deleteClient=3,updateClient=4,
		TransactionMenueScreen=6,mangeUsers=7,logInRegister=8,chengUser=9};
	static void _showClientListScreen() {
		//cout << "\nclient  list will be here soon...\n";
		if (clsScreen::checkAccesRight(clsBankUser::enPermissions::pListClient)) {
			clsClientListScreen::showClientList();
		}
}
	static void _showTransactionMenueScreen() {
		//cout << "\ntransaction menue screen will be here soon...\n";
		if (clsScreen::checkAccesRight(clsBankUser::enPermissions::pTransaction)) {
			clsTransactionMenue::showTransactionScreen();
		}
	}
	static	void _showAddNewClientScreen() {
		//cout << "\nadd new client option will be here soon...\n";
		if (clsScreen::checkAccesRight(clsBankUser::enPermissions::pAddNewClient)) {
			clsAddNewClient::AddNewClient();
		}
	}
	static void _showDeleteClientScreen() {
		//cout << "\ndelete client option  will be here soon...\n";
		if (clsScreen::checkAccesRight(clsBankUser::enPermissions::pDeletClient)) {
			clsDeleteClient::deleteClient();
		}
	}
	static void _showUpdateClientScreen() {
		//cout << "\nupdate client option  will be here soon...\n";
		if (clsScreen::checkAccesRight(clsBankUser::enPermissions::pUpdateClient)) {
			clsUpdateClient::UpdateClient();
		}
	}
	static	void _showFindClientScreen() {
		//cout << "\nfind client option will be here soon...\n";
		if (clsScreen::checkAccesRight(clsBankUser::enPermissions::pFindClient)) {
			clsFindClient::findClient();
		}
	}
	static void _showMangeUserScreen() {
		//cout << "\nmange users option will be here soon...\n";
		if (clsScreen::checkAccesRight(clsBankUser::enPermissions::pManageUser)) {
			clsManageUsers::showManageUsersScreen();
		}

	}
	static  void _GoBackToMainMenue()
	{
		cout << left << "" << "Press any key to go back to Main Menue...";

		system("pause>0");
		showMainMenueScreen();

	}
	static void _ShowLogInRegisterScreen() {
		clsLoginRegister::ShowLoginRegister();
	}

	static void _performeMainMenueOptoin(enMainMenueOptions option) {
		switch (option) {
		case enMainMenueOptions::showClientList:
			system("cls");
			_showClientListScreen();
			_GoBackToMainMenue();
			system("cls");
				break;
		case enMainMenueOptions::findClient:
			system("cls");
			_showFindClientScreen();
			_GoBackToMainMenue();
			system("cls");
			break;
		case enMainMenueOptions::addNewClient:
			system("cls");
			_showAddNewClientScreen();
			_GoBackToMainMenue();
				break;
		case enMainMenueOptions::deleteClient:
			system("cls");
			_showDeleteClientScreen();
			_GoBackToMainMenue();
			break;
		case enMainMenueOptions::updateClient:
			system("cls");
			_showUpdateClientScreen();
			_GoBackToMainMenue();
			break;
		case enMainMenueOptions::TransactionMenueScreen:
			system("cls");
			_showTransactionMenueScreen();
			_GoBackToMainMenue();
			break;
		case enMainMenueOptions::mangeUsers:
			system("cls");
			_showMangeUserScreen();
			_GoBackToMainMenue();
			break;
		case enMainMenueOptions::logInRegister:
			system("cls");
			_ShowLogInRegisterScreen();
			_GoBackToMainMenue();
			break;
		case enMainMenueOptions::chengUser:
			break;
		}
	}
public:
	 static void showMainMenueScreen() {
		_DrowScreenHeader("\t\t\t\t\tMain Screen");

		cout << "\n\n\t\t==================================================\n";
		cout << "\t\t\t\tMain Menue Screen";
		cout << "\n\t\t==================================================\n";
		cout << "\t\t[1] Show client list \n";
		cout << "\t\t[2] Add new client \n";
		cout << "\t\t[3] Delete client \n";
		cout << "\t\t[4] Update client \n";
		cout << "\t\t[5] Find client \n";
		cout << "\t\t[6] Transaction Menue Screen \n";
		cout << "\t\t[7] Mange user\n";
		cout << "\t\t[8] LogIn Register \n";
		cout << "\t\t[9] Logout screen\n";
		cout << "\t\t==================================================\n";
	
		_performeMainMenueOptoin(enMainMenueOptions(
			clsInputValidate::isNumberBetween(1, 9, "\t\tchoos what do you want to do form 1 to 8 :- ")));
	}
};

