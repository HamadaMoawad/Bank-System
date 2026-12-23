#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankUser.h"
#include "clsInputValidate.h"
using namespace std;

class clsFindUserScreen : protected clsScreen
{
private:
   
    static void _PrintUser(clsBankUser User)
    {
        cout << "\nUser Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << User.GetFirstName();
        cout << "\nLastName    : " << User.GetLastName();
        cout << "\nFull Name   : " << User.FullName();
        cout << "\nEmail       : " << User.GetEmail();
        cout << "\nPhone       : " << User.GetPhone();
        cout << "\nUser Name   : " << User.UserName();
        cout << "\nPassword    : " << User.Password();
        cout << "\nPermissions : " << User.Permission();
        cout << "\n___________________\n";
    }

public:
    static void ShowFindUserScreen()
    {
        _DrawScreenHeader("\t  Find User Screen");

        string Username = "";

        cout << "\nPlease Enter UserName : ";
        Username = clsInputValidate::ReadString();

        while (!clsBankUser::IsUserExist(Username))
        {
            cout << "\nUser is not found, choose another one: ";
            Username = clsInputValidate::ReadString();
        }

        clsBankUser User1 = clsBankUser::Find(Username);

        if (!User1.IsEmpty())
        {
            cout << "\nUser Found :-)\n";
        }
        else
        {
            cout << "\nUser Wasn't Found :-(\n";
        }

        _PrintUser(User1);
    }
};