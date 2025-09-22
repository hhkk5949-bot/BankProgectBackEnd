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
#include "clsMainScreen.h";
#include "clsDeposite.h"
#include "clsWithdrowScreen.h"
#include "clsShowClientBalance.h"
using namespace std;
class clsTransactionMenue:public clsScreen
{
	enum enTransactionMenue { deposite = 1, withdrow = 2, showTotalBalance = 3, goBackToMainMenue=4 };
	static short readTransactionMenueOption() {
		short option = clsInputValidate::isNumberBetween(1, 4, "enter a number between 1 and 4 :-");
		return option;
	}
static	void showWithdrowScreen() {

	clsWithdrowScreen::Withdrow();
	}
static	void showDepositeScreen() {
		
	clsDeposite::Deposite();
	}
static void showTotalBalanceScreen() {
	
	clsShowClientBalance::showClientListBalance();
	}
static	void _GoBackToTransactionMenue() {
		
			cout << left << "" << "Press any key to go back to transaction Menue...";
			
			system("pause>0");
			showTransactionScreen();

	}
	static void _performeTransactionMenueOptoin(enTransactionMenue option) {
		switch (option) {
		case enTransactionMenue::deposite:
			system("cls");
			showDepositeScreen();
			_GoBackToTransactionMenue();
			break;
		case enTransactionMenue::withdrow:
			system("cls");
			showWithdrowScreen();
			_GoBackToTransactionMenue();
			break;
		case enTransactionMenue::showTotalBalance:
			system("cls");
			showTotalBalanceScreen();
			_GoBackToTransactionMenue();
			break;
		case enTransactionMenue::goBackToMainMenue:
			system("cls");
			break;
		}
	}
public:
	static void showTransactionScreen() {
		_DrowScreenHeader("\t\t\t\t\tTransaction Menue Screen");

		cout << "\t\t[1] show deposite screen \n";
		cout << "\t\t[2] show withdrow screen \n";
		cout << "\t\t[3] show total balance screen \n";
		cout << "\t\t[4] go back to main menue screen \n";
		cout << "\t\t==================================================\n";

		_performeTransactionMenueOptoin(enTransactionMenue(readTransactionMenueOption()));
	}
};

