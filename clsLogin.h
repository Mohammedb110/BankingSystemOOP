#pragma once

#include< iostream>
#include "clsUsers.h" 
#include "clsMainScreen.h"
#include "Header.h"
#include "clsRegistered.h"

class clsLogin:protected clsScreen
{


private:
   static void _Login() {
        bool LoginFiled = false;
        int Trails = 3;
        string UserName, Password;
        do {
            if (LoginFiled) {
                cout << "Not true,,,PlaeseEnter agin \n";
                cout << "you have only " << Trails << " Trails \n";
            }

            UserName = clsInputValidate::ReadString();
           Password = clsInputValidate::ReadString();
           Trails--;
           CurrentUser = clsUser::Find(UserName, Password);
           LoginFiled = CurrentUser.IsEmpty();
           if (Trails == 0) {
               cout << "you have only " << Trails << " Trails \n";
               break;
           }
        } while (LoginFiled);
        if (Trails == 0) {
            exit(0);
        }
      /*  clsRegistered::AddRegistered();*/
        clsMainScreen::ShowMainMenue();
    }




public:
   
     static void ShowLogin() {
         system("cls");
         _DrawScreenHeader("\t \t Login");
         _Login();
    }



};

