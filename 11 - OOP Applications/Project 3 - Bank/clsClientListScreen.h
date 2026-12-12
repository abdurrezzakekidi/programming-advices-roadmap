#pragma once

#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include <iomanip>

class clsClientListScreen : protected clsScreen
{

private:

		static void _PrintClientRecordLine(clsBankClient Client)
		{
			cout << setw(8) << left << "" << "| " << setw(15) << left << Client.AccountNumber();
			cout << "| " << setw(18) << left << Client.FullName();
			cout << "| " << setw(18) << left << Client.Phone;
			cout << "| " << setw(27) << left << Client.Email;
			cout << "| " << setw(8) << left << Client.PinCode;
			cout << "| " << setw(10) << left << Client.AccountBalance;
		}

public:

    static void ShowClientsList()
    {
        if(!CheckAccessRights(clsUser::enPermissions::pListClients))
        {
			return;
        }

        vector <clsBankClient> vClients = clsBankClient::GetClientsList();
        string Title = "\t  Client List Screen";
        string SubTitle = "\t    (" + to_string(vClients.size()) + ") Client(s).";

        _DrawScreenHeader(Title, SubTitle);


        cout << setw(8) << left << "" << "\n\t_________________________________________________________________";
        cout << "_________________________________________\n" << endl;

        cout << setw(8) << left << "" << "| " << left << setw(15) << "Accout Number";
        cout << "| " << left << setw(18) << "Client Name";
        cout << "| " << left << setw(18) << "Phone";
        cout << "| " << left << setw(27) << "Email";
        cout << "| " << left << setw(8) << "Pin Code";
        cout << "| " << left << setw(10) << "Balance";
        cout << setw(8) << left << "" << "\n\t_________________________________________________________________";
        cout << "_________________________________________\n" << endl;

        if (vClients.size() == 0)
            cout << "\t\t\t\tNo Clients Available In the System!";
        else

            for (clsBankClient Client : vClients)
            {

                _PrintClientRecordLine(Client);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t_________________________________________________________________";
        cout << "_________________________________________\n" << endl;

    }

};

