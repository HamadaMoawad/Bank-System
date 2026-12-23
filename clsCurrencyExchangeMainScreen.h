#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsListCurrenciesScreen.h"
#include "clsFindCurrnecyScreen.h"
#include "clsUpdateCurrencyRateScreen.h"
#include "clsCurrencyCalculatorScreen.h"

using namespace std;

class clsCurrencyExchangeMainScreen : protected clsScreen
{
private:
    enum enCurrnecyExchangeMenueOption
    {
        eListCurrencies = 1,
        eFindCurrency = 2,
        eUpdateRate = 3,
        eCurrencyCalculator = 4,
        eMainMenue = 5
    };

    static short _ReadCurrnecyExchangeMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5] : ";
        short Choice = clsInputValidate::ReadIntNumberBetween(1, 5, "Enter Number between 1 to 5 : ");
        return Choice;
    }

    static void _GoBackToCurrnecyExchangeMenue()
    {
        cout << setw(37) << left << "" << "\n\t\t\t\tPress any key to go back to Currency Exchange Menue...\n";

        system("pause>0");
        ShowCurrnecyExchangeMenue();
    }

    static void _ShowListCurrenciesScreen()
    {
        clsListCurrenciesScreen::ShowCurrenciesList();
    }

    static void _ShowFindCurrnecycreen()
    {
        clsFindCurrnecyScreen::ShowFindCurrnecyScreen();
    }

    static void _ShowUpdateRatecreen()
    {
        clsUpdateCurrencyRateScreen::ShowUpdateCurrencyRateScreen();
    }

    static void _ShowCurrencyCalculatorScreen()
    {
        clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
    }

    static void _PerfromCurrnecyExchangeMenueOption(enCurrnecyExchangeMenueOption CurrnecyExchangeMenueOption)
    {
        switch (CurrnecyExchangeMenueOption)
        {
        case enCurrnecyExchangeMenueOption::eListCurrencies:
        {
            system("cls");
            _ShowListCurrenciesScreen();
            _GoBackToCurrnecyExchangeMenue();
            break;
        }
        case enCurrnecyExchangeMenueOption::eFindCurrency:
            system("cls");
            _ShowFindCurrnecycreen();
            _GoBackToCurrnecyExchangeMenue();
            break;

        case enCurrnecyExchangeMenueOption::eUpdateRate:
            system("cls");
            _ShowUpdateRatecreen();
            _GoBackToCurrnecyExchangeMenue();
            break;

        case enCurrnecyExchangeMenueOption::eCurrencyCalculator:
            system("cls");
            _ShowCurrencyCalculatorScreen();
            _GoBackToCurrnecyExchangeMenue();
            break;

        case enCurrnecyExchangeMenueOption::eMainMenue:

            return;
        }
    }

public:
    static void ShowCurrnecyExchangeMenue()
    {
        // if (!CheckAccessRights(clsBankUser::enPermissions::pCurrnecyExchange))
        // {
        //     return;
        // }

        system("cls");
        _DrawScreenHeader("  Currency Exchange Main Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\tCurrency Exchange Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
        cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
        cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
        cout << setw(37) << left << "" << "\t[4] Currency Claculator.\n";
        cout << setw(37) << left << "" << "\t[5] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";

        _PerfromCurrnecyExchangeMenueOption((enCurrnecyExchangeMenueOption)_ReadCurrnecyExchangeMenueOption());
    }
};