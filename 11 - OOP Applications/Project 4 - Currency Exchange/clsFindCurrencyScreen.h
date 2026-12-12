#pragma once

#include <iostream>
#include "clsScreen.h"
#include "D://MyCPP_Libs/clsInputValidate.h"
#include "clsCurrency.h"
#include <iomanip>

class clsFindCurrencyScreen :protected clsScreen
{
private:
    static void _PrintCurrencyCard(clsCurrency currencies )
    {
        cout << "\nCurrency Card:";
        cout << "\n___________________";
        cout << "\nCountry   : " << currencies.Country();
        cout << "\nCode      : " << currencies.CurrencyCode();
        cout << "\nName      : " << currencies.CurrencyName();
        cout << "\nRate/(1$) : " << currencies.Rate();
		cout << "\n___________________\n";
        

    }

    static void _ShowResults(clsCurrency Currency)
    {
        if (!Currency.IsEmpty())
        {
            cout << "\nCurrency Found :-)\n";
            _PrintCurrencyCard(Currency);
        }
        else
        {
            cout << "\nCurrency Was not Found :-(\n";
        }
    }



public:
    static void ShowFindCurrencyScreen()
    {

        _DrawScreenHeader("\t  Find Currency Screen");

        cout << "\nFind By: [1] Code or [2] Country ? ";
        short Answer = 1;

        cin >> Answer;

        if (Answer == 1)
        {
            string CurrencyCode;
            cout << "\nPlease Enter CurrencyCode: ";
            CurrencyCode = clsInputValidate::ReadString();
            clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
            _ShowResults(Currency);
        }
        else
        {
            string Country;
            cout << "\nPlease Enter Country Name: ";
            Country = clsInputValidate::ReadString();
            clsCurrency Currency = clsCurrency::FindByCountry(Country);
            _ShowResults(Currency);
        }






    }     
    

};