
#include <iostream>
#include <string>
#include "String.h"
#include "clsUtil.h"
#include "sDate.h"
#include "clsPerson.h"
#include "clsperiod.h"
#include "clsValidation.h"
#include "clsBankClient.h"
#include <iomanip>
#include <vector>
#include "clsMainScreen.h"
#include "clsLogin.h"

using namespace std;
void ReadClientInfo(clsBankClient & Client)
{
    cout << "\nEnter FirstName: ";
    Client.FirstName = clsInputValidate::ReadString();

    cout << "\nEnter LastName: ";
    Client.LastName = clsInputValidate::ReadString();

    cout << "\nEnter Email: ";
    Client.Email = clsInputValidate::ReadString();

    cout << "\nEnter Phone: ";
    Client.Phone = clsInputValidate::ReadString();

    cout << "\nEnter PinCode: ";
    Client.PinCode = clsInputValidate::ReadString();

    cout << "\nEnter Account Balance: ";
    Client.AccountBalance = clsInputValidate::ReadDblNumber();
}
void AddNewClient() {
	string ac = "";
	ac = clsInputValidate::ReadString();
	while (clsBankClient::IsClientExist(ac) ){

		cout << "you con not do that\n";
		ac = clsInputValidate::ReadString();
	}
	clsBankClient NewClient = clsBankClient::GetAddNewClientObject(ac);
    ReadClientInfo(NewClient);
    clsBankClient::enSaveResults Result;
    Result = NewClient.Save();

    switch (Result) {
    case clsBankClient::enSaveResults ::svFaildEmptyObject:
        cout << "the client is empty";
        break;
    case clsBankClient::enSaveResults::svSucceeded:

        cout << "it is Succeeded";
        break;

    case clsBankClient::enSaveResults::svFaildAccountNumberExists:
        cout << "the Add New Client is Faild ";
    }

    
}
void DeleteClient() {
    string ac = "";
    ac = clsInputValidate::ReadString();
    while (!clsBankClient::IsClientExist(ac)) {

        cout << "you con not do that\n";
        ac = clsInputValidate::ReadString();
    }
    clsBankClient client = clsBankClient::Find(ac);
    client.Print();

    cout << "do you want to delete that?\n";
    char answer='m';
    cin >> answer;
    if (answer == 'Y' || answer == 'y') {
        if (client.Delete()) {
            cout << "it is succeeded for delete \n";
            client.Print();
        }
    }
    else {
        cout << " it is Faild for delete \n";

    }

    }

void PrintClientRecordLine(  clsBankClient Client)
{

    cout << "| " << setw(15) << left << Client.AccountNumber();
    cout << "| " << setw(20) << left << Client.FullName();
    cout << "| " << setw(12) << left << Client.Phone;
    cout << "| " << setw(20) << left << Client.Email;
    cout << "| " << setw(10) << left << Client.PinCode;
    cout << "| " << setw(12) << left << Client.AccountBalance;

}

void ShowClientsList()
{

    vector <clsBankClient> vClients = clsBankClient::GetClientsList();

    cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;

    cout << "| " << left << setw(15) << "Accout Number";
    cout << "| " << left << setw(20) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(20) << "Email";
    cout << "| " << left << setw(10) << "Pin Code";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;

    if (vClients.size() == 0) {
        cout << "\t\t\t\tNo Clients Available In the System!";
    }
    else {

        for (clsBankClient& Client : vClients)
        {

            PrintClientRecordLine(Client);
            cout << endl;
        }
    }

    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;

}


void PrintClientRecordBalanceLine(clsBankClient Client)
{

    cout << "| " << setw(15) << left << Client.AccountNumber();
    cout << "| " << setw(40) << left << Client.FullName();
    cout << "| " << setw(12) << left << Client.AccountBalance;

}


void ShowTotalBalances()
{

    vector <clsBankClient> vClients = clsBankClient::GetClientsList();

    cout << "\n\t\t\t\t\tBalances List (" << vClients.size() << ") Client(s).";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;

    cout << "| " << left << setw(15) << "Accout Number";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;

    double TotalBalances = clsBankClient::GetTotalBalances();

    if (vClients.size() == 0)
        cout << "\t\t\t\tNo Clients Available In the System!";
    else

        for (clsBankClient Client : vClients)
        {
            PrintClientRecordBalanceLine(Client);
            cout << endl;
        }

    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    cout << "\t\t\t\t\t   Total Balances = " << TotalBalances << endl;
    cout << "\t\t\t\t\t   ( " << clsUtil::NumberToText(TotalBalances) << ")";
}


int main()
{
    while (true) 
    {
         clsLogin::ShowLogin();
       
    }

    return 0;

   }




    

