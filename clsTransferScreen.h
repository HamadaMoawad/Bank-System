#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include <iomanip>
#include "Global.h"
using namespace std;

class clsTransferScreen : protected clsScreen
{

private:
    static void _PrintClient(clsBankClient Client)
    {
        cout << "\nClient Card:";
        cout << "\n____________________________";
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nBalance     : " << Client.GetAccountBalance();
        cout << "\n____________________________\n";
    }

    static string _ReadAccountNumber(string Message)
    {
        string AccountNumber;
        cout << Message;
        AccountNumber = clsInputValidate::ReadString();

        while (!clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "\nAccount number is not found, choose another one : ";
            AccountNumber = clsInputValidate::ReadString();
        }

        return AccountNumber;
    }

    static float ReadAmount(clsBankClient SourceClient)
    {
        float Amount;

        cout << "\nEnter Transfer Amount : ";

        Amount = clsInputValidate::ReadFloatNumber();

        while (Amount <= 0 || Amount > SourceClient.GetAccountBalance())
        {

            if (Amount <= 0)
            {
                cout << "Invalid Number, Please Enter a positive number." << endl;
                cout << "\nEnter another Amount : ";
                cin >> Amount;
            }

            if (Amount > SourceClient.GetAccountBalance())
            {
                cout << "Amount Exceeds the balance, you can transfer up to : " << SourceClient.GetAccountBalance() << endl;
                cout << "Please Enter another Amount : ";
                cin >> Amount;
            }
        }

        return Amount;
    }

public:
    static void ShowTransferScreen()
    {

        _DrawScreenHeader("\t  Transfer Screen");

        string AccNumSource = _ReadAccountNumber("\nEnter Account Number To Transfer From : ");
        clsBankClient SourceClient = clsBankClient::Find(AccNumSource);
        _PrintClient(SourceClient);

        string AccNumDistenatin = _ReadAccountNumber("\nEnter Account Number To Transfer To : ");
        clsBankClient DestinationClient = clsBankClient::Find(AccNumDistenatin);
        _PrintClient(DestinationClient);

        float Amount = ReadAmount(SourceClient);

        char Answer = 'n';
        cout << "\n\nAre you sure you want to perform this transactions? Y/N : ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {

            if (SourceClient.Transfer(Amount, DestinationClient, CurrentUser.UserName()))
            {

                cout << "\nTransfer Done Successfully.\n";
                _PrintClient(SourceClient);
                _PrintClient(DestinationClient);
            }
            else
            {
                cout << "\nTrnsfer Faild" << endl;
            }
            
        }
        else
        {
            cout << "\nOperation was cancelled.\n";
        }
    }
};
