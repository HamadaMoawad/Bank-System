#pragma once

#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include <iomanip>
using namespace std;

class clsWithdrawScreen : protected clsScreen
{

private:
    static void _PrintClint(clsBankClient Client)
    {
        cout << "\nClient Card:";
        cout << "\n_________________________";
        cout << "\nFirstName   : " << Client.GetFirstName();
        cout << "\nLastName    : " << Client.GetLastName();
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nEmail       : " << Client.GetEmail();
        cout << "\nPhone       : " << Client.GetPhone();
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nPassword    : " << Client.GetPinCode();
        cout << "\nBalance     : " << Client.GetAccountBalance();
        cout << "\n_________________________\n";
    }

    static string _ReadAccountNumber()
    {
        string AccountNumber = "";
        cout << "\nPlease Enter AccountNumber : ";
        cin >> AccountNumber;
        return AccountNumber;
    }

public:
    static void ShowWithdrawScreen()
    {

        _DrawScreenHeader("\t  Withdraw Screen");

        string AccountNumber = _ReadAccountNumber();

        while (!clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "\nClient with [" << AccountNumber << "] does not exist.\n";
            AccountNumber = _ReadAccountNumber();
        }

        clsBankClient Client1 = clsBankClient::Find(AccountNumber);

        _PrintClint(Client1);

        double Amount = 0;
        cout << "\nPlease Enter Withdraw amount : ";
        Amount = clsInputValidate::ReadDblNumber();

        while (Amount <= 0 || Amount > Client1.GetAccountBalance())
        {

            if (Amount <= 0)
            {
                cout << "Invalid Number, Please Enter a positive number." << endl;
                cout << "\nEnter Withdraw Amount : ";
                cin >> Amount;
            }

            if (Amount > Client1.GetAccountBalance())
            {
                cout << "Amount Exceeds the balance, you can withdraw up to : " << Client1.GetAccountBalance() << endl;
                cout << "Please Enter another Amount : ";
                cin >> Amount;
            }
        }
        
        char Answer = 'n';
        cout << "\n\nAre you sure you want to perform this transactions? Y/N : ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            Client1.Withdraw(Amount);
            cout << "\nAmount Withdrew Successfully.\n";
            cout << "\nNew Balance Is: " << Client1.GetAccountBalance();
        }
        else
        {
            cout << "\nOperation was cancelled.\n";
        }
    }
};
