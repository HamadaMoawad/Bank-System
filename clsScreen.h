#pragma once
#include <iostream>
#include "clsBankUser.h"
#include "Global.h"
#include "clsDate.h"
#include <iomanip>

using namespace std;

class clsScreen
{
protected:
    static void _DrawScreenHeader(string Title, string SubTitle = "")
    {
        cout << "\t\t\t\t\t______________________________________";
        cout << "\n\n\t\t\t\t\t  " << Title;
        if (SubTitle != "")
        {
            cout << "\n\t\t\t\t\t  " << SubTitle;
        }
        cout << "\n\t\t\t\t\t______________________________________\n\n";

        _PrintCurrentDateAndLoggedUser();
    }

    static bool CheckAccessRights(clsBankUser::enPermissions Permission)
    {

        if (!CurrentUser.CheckAccessPermission(Permission))
        {
            cout << "\t\t\t\t\t______________________________________";
            cout << "\n\n\t\t\t\t\t  Access Denied! Contact your Admin.";
            cout << "\n\t\t\t\t\t______________________________________\n\n";
            return false;
        }
        else
        {
            return true;
        }
    }

    static void _PrintCurrentDateAndLoggedUser()
    {
        clsDate CurrentDate;

        cout << left << setw(39) << "" << "User : " << CurrentUser.UserName() << endl;
        cout << left << setw(39) << "" << "Date : ";
        CurrentDate.Print();
        cout << "\n";
    }

};
