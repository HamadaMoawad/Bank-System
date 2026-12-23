#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankUser.h"
#include "clsInputValidate.h"
using namespace std;

class clsUpdateUserScreen : protected clsScreen
{
private:
    static int ReadPermissionToSet()
    {
        int Permissions = 0;
        char Answer = 'n';

        cout << "\nDo You Want To Give Full Access? y/n? : ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            return -1;
        }

        cout << "\nDo You Want To Give Access to: " << endl;

        cout << "\nShow Client List? y/n : ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            Permissions += clsBankUser::enPermissions::pListClients;
        }

        cout << "\nAdd New Client ? y/n : ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            Permissions += clsBankUser::enPermissions::pAddNewClient;
        }

        cout << "\nDelete Client ? y/n : ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            Permissions += clsBankUser::enPermissions::pDeleteClient;
        }

        cout << "\nUpdate Client ? y/n : ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            Permissions += clsBankUser::enPermissions::pUpdateClient;
        }

        cout << "\nFind Client ? y/n : ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            Permissions += clsBankUser::enPermissions::pFindClient;
        }

        cout << "\nTransactions ? y/n : ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            Permissions += clsBankUser::enPermissions::pTransactions;
        }

        cout << "\nManage Users ? y/n : ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            Permissions += clsBankUser::enPermissions::pManageUsers;
        }

        cout << "\nLogin Register ? y/n : ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            Permissions += clsBankUser::enPermissions::pLoginRegister;
        }

        return Permissions;
    }

    static void _ReadUserInfo(clsBankUser &User)
    {
        int Permission;

        cout << "\nEnter FirstName: ";
        User.SetFirstName(clsInputValidate::ReadString());

        cout << "\nEnter LastName: ";
        User.SetLastName(clsInputValidate::ReadString());

        cout << "\nEnter Email: ";
        User.SetEmail(clsInputValidate::ReadString());

        cout << "\nEnter Phone: ";
        User.SetPhone(clsInputValidate::ReadString());

        cout << "\nEnter Password   : ";
        User.SetPassword(clsInputValidate::ReadString());

        cout << "\nEnter Permission : ";
        Permission = ReadPermissionToSet();
        User.SetPermission(Permission);
    }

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
    static void ShowUpdateUserScreen()
    {
        _DrawScreenHeader("\t Update User Screen");

        string Username = "";

        cout << "\nPlease Enter User UserName : ";
        Username = clsInputValidate::ReadString();

        while (!clsBankUser::IsUserExist(Username))
        {
            cout << "\nUserName is not found, choose another one : ";
            Username = clsInputValidate::ReadString();
        }

        clsBankUser User1 = clsBankUser::Find(Username);

        _PrintUser(User1);

        cout << "\nAre you sure you want to update this User y/n? ";

        char Answer = 'n';
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            cout << "\n\nUpdate User Info:";
            cout << "\n________________________\n";

            _ReadUserInfo(User1);

            clsBankUser::enSaveResults SaveResult;
            SaveResult = User1.Save();

            switch (SaveResult)
            {
            case clsBankUser::enSaveResults::svSucceeded:
            {
                cout << "\nUser Updated Successfully.\n";
                _PrintUser(User1);
                break;
            }
            case clsBankUser::enSaveResults::svFaildEmptyObject:
            {
                cout << "\nError User was not saved because it's Empty";
                break;
            }
            }
        }
        else
        {
            cout << "\nOk, Goodbye" << endl;
        }
    }
};