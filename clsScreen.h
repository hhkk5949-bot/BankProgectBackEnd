#pragma once
#include<iostream>
#include "clsBankUser.h"
#include "Global.h"
#include "clsDate.h";
using namespace std;
class clsScreen: protected clsBankUser
{
public:
	static void _DrowScreenHeader(string tital) {
		
		cout << "\n\t\t------------------------------------------------------------\n";
		cout << tital;
		cout << "\n\t\t------------------------------------------------------------\n";
		cout << "\n\t\t\t User : " << CurrentUser.UserName();
		cout << "\n\t\t\t Date : " << clsDate::stToday_date().day << " / " << clsDate::stToday_date().mounth
			<< " / "	<< clsDate::stToday_date().year;
		cout << "\n\n";
	}
	static bool checkAccesRight(clsBankUser::enPermissions permissions) {
		if (!CurrentUser.CheckPermissions(permissions)) {
			_DrowScreenHeader("\t\t\t\tAccess Danied ! Contact Your Admin .");
			return false;
		}
		else return true;
	}
};

