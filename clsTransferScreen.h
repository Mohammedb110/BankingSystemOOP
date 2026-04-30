#pragma once
#include <iostream>
#include "clsBankClient.h"
#include "clsScreen.h"
#include "clsValidation.h"
#include "Header.h"
class clsTransferScreen :protected clsScreen
{
private:

    static void _Print(clsBankClient client ) {
        cout << "AcoutNumber : " << client.AccountNumber() << endl;
        cout << "'Full Name : " << client.FullName() << endl;
        cout << "AcoutBalance : " << client.AccountBalance << endl;

    }
   
    static clsBankClient _CheckClientAndReturnIt() {

        string Acc = "";
        Acc = clsInputValidate::ReadString("please enter Acount number ");
        while (!clsBankClient::IsClientExist(Acc)) {
            Acc = clsInputValidate::ReadString("Agine please enter Acount number ");

        }
        clsBankClient Client = clsBankClient::Find(Acc);
        return Client;

    }
    static void _PrintTransfer(clsBankClient::stTransfer trans) {
        cout << setw(8) << left << "" << "| " << setw(15) << left << trans.DateDML;
        cout << "| " << setw(10) << left << trans.DateHM;
        cout << "| " << setw(12) << left << trans.Num;
        cout << "| " << setw(10) << left << trans.Acc1;
        cout << "| " << setw(10) << left << trans.Acc2;
        cout << "| " << setw(10) << left << trans.AccB1;
        cout << "| " << setw(10) << left << trans.AccB2;
        cout << "| " << setw(10) << left << trans.User;


    }
public:
    static void TransferClient() {

        float Num = 0;

       
        _DrawScreenHeader("\t\t\t Transfer Screen");

        clsBankClient ClientFrom = _CheckClientAndReturnIt();
        _Print(ClientFrom);
        cout << "------------------------------------------------------------\n";
        clsBankClient ClientTo = _CheckClientAndReturnIt();
        _Print(ClientTo);

        Num = clsInputValidate::ReadFloatNumber();
        while (Num > ClientFrom.AccountBalance) {
            Num = clsInputValidate::ReadFloatNumber();
       }
        char Answer = 'n';
        cout << "Are you sure for transfer ?\n";
        cin >> Answer;
        if (Answer == 'Y' || Answer == 'y') {

            ClientFrom.WithDraw(Num);

            ClientTo.Deposite(Num);

            _Print(ClientFrom);
            cout << "------------------------------------------------------------\n";
            _Print(ClientTo);
           
            clsBankClient::AddTransferToFile(Num, ClientFrom, ClientTo, CurrentUser.UserName);
        }
    }


    static void PrintTransfer() {

        
        vector <clsBankClient:: stTransfer> trans = clsBankClient::LoadTransferFromFile();
        string Title = "\t  List Of Transfer ";
        string SubTitle = "\t    (" + to_string(trans.size()) + ") User(s).";

        _DrawScreenHeader(Title, SubTitle);


        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        cout << setw(8) << left << "" << "| " << left << setw(15) << "DateDMY";
        cout << "| " << left << setw(10) << "DateHM";
        cout << "| " << left << setw(12) << "Number";
        cout << "| " << left << setw(10) << "Account1";
        cout << "| " << left << setw(10) << "Account2";
        cout << "| " << left << setw(10) << "AccountB1";
        cout << "| " << left << setw(10) << "AccountB2";
        cout << "| " << left << setw(10) << "User";

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        if (trans.size() == 0)
            cout << "\t\t\t\tNo Users Available In the System!";
        else

            for (clsBankClient::stTransfer tran : trans)
            {

                _PrintTransfer(tran);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

    }


};

