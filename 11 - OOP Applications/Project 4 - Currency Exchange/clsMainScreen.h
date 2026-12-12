#pragma once
#include<iomanip>
#include "clsScreen.h";
#include "clsListCurrenciesScreen.h";
#include "clsFindCurrencyScreen.h";
#include "clsUpdateCurrencyRateScreen.h";
#include "clsCalculateCurrencyExchangeScreen.h";
#include "D://MyCPP_Libs/clsInputValidate.h";




class clsMainScreen : protected clsScreen
{
private:
	enum enMainMenuOptions
	{
		eListCurrencies = 1,
		eFindCurrency = 2,
		eUpdateCurrencyRate = 3,
		eCalculateCurrencyExchange = 4,
		eExit = 5 
	};

	static short _ReadMainMenuOption()
	{
		cout << "\nChoose what do you want to do? [1 to 5]? ";
		short Choice = clsInputValidate::ReadShortNumberBetween(1, 5, "Enter a valid number between 1 and 5: ");
		return Choice;
		
	}

	static void _GoBackToMainMenu()
	{
		cout << "\nPress any key to go back to Main Menu...\n";
		system("pause>0");
		ShowMainMenu();
	}

	static void _ShowListCurrencyScreen()
	{
		//cout << "List Currencies List Screen Will Be Here.";
		clsListCurrenciesScreen::ShowCurrenciesListScreen();
	}

	static void _ShowFindCurrencyScreen()
	{
		//cout << "Find Currency Screen Will Be Here.";
		clsFindCurrencyScreen::ShowFindCurrencyScreen();
	}

	static void _ShowUpdateCurrencyRateScreen()
	{
		//cout << "Update Currency Rate Screen Will Be Here.";
		clsUpdateCurrencyRateScreen::ShowUpdateCurrencyRateScreen();
	}

	static void _ShowCalculateCurrencyExchangeScreen()
	{
		//cout << "Calculate Currency Exchange Screen Will Be Here.";
		
		clsCalculateCurrencyExchangeScreen::ShowCurrencyCalculatorScreen();
	}

	static void _PerformMainMenuOption(enMainMenuOptions MainMenuOption)
	{
		system("cls");
		switch (MainMenuOption)
		{
		case enMainMenuOptions::eListCurrencies:
			_ShowListCurrencyScreen();
			break;

		case enMainMenuOptions::eFindCurrency:
			_ShowFindCurrencyScreen();
			break;

		case enMainMenuOptions::eUpdateCurrencyRate:
			_ShowUpdateCurrencyRateScreen();
			break;

		case enMainMenuOptions::eCalculateCurrencyExchange:
			_ShowCalculateCurrencyExchangeScreen();
			break;

		case enMainMenuOptions::eExit:
			cout << "\nExiting the program...\n";
			exit(0);
			break;
		default:
			cout << "\nInvalid option. Please try again.\n";
			break;
		}
	}

public:
	static void ShowMainMenu()
	{
		system("cls");
		_DrawScreenHeader("Currancy Screen");

		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t\t\tMain Menue\n";
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
		cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
		cout << setw(37) << left << "" << "\t[3] Update Currency Rate.\n";
		cout << setw(37) << left << "" << "\t[4] Calculate Currency Exchange.\n";
		cout << setw(37) << left << "" << "\t[5] Exit.\n";
		cout << setw(37) << left << "" << "===========================================\n";
		
		
		_PerformMainMenuOption((enMainMenuOptions(_ReadMainMenuOption())));
	}


};
