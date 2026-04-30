//#pragma once
//#include <iostream>
//#include <string>
//#include "Header.h"
//#include "String.h"
//#include "sDate.h"
//#include "clsUsers.h"
//#include "clsScreen.h"
//#include "clsUtil.h"
//#include <vector>
//#include <fstream>
//using namespace std;
//
//class clsRegistered :protected clsScreen
//{
//private:
//    string _UserName;
//    string _Password;
//    int _Permissions;
//    string DateYear;
//    string DateHour;
//    static   string  _ConverTOStringAndAddInFile() {
//        string S = "";
//        S += clsDate::DateToString(clsDate()) + "#/#" + clsDate::ToStringHourAndMinute(clsDate()) + "#/#" +
//            CurrentUser.UserName + "#/#" +clsUtil::EncryptText(CurrentUser.Password)+ "#/#" + to_string(CurrentUser.Permissions);
//        return S;
//
//  }
//    static  void _AddDataLineToFile(string  stDataLine)
//    {
//        fstream MyFile;
//        MyFile.open("Registered", ios::out | ios::app);
//
//        if (MyFile.is_open())
//        {
//
//            MyFile << stDataLine << endl;
//
//            MyFile.close();
//        }
//
//    }
//    static clsRegistered _ConvertLinetoUserObject(string Line, string Seperator = "#/#")
//    {
//        vector<string> vUserData;
//        vUserData = clsString::Split(Line, Seperator);
//        
//            return clsRegistered(vUserData[0], vUserData[1], vUserData[2],
//                clsUtil::DecryptText(vUserData[3]), stoi(vUserData[4]));
//        
//      
//    }
//    static  vector <clsRegistered> _LoadUsersDataFromFile()
//    {
//
//        vector <clsRegistered> vUsers;
//
//        fstream MyFile;
//        MyFile.open("Registered", ios::in);//read Mode
//     
//        if (MyFile.is_open())
//        {
//
//            string Line;
//
//
//            while (getline(MyFile, Line))
//            {
//
//                clsRegistered User = _ConvertLinetoUserObject(Line);
//
//                vUsers.push_back(User);
//            }
//
//            MyFile.close();
//
//        }
//
//        return vUsers;
//
//    }
//    static void _PrintOneUserRegistered(clsRegistered Registered) {
//        cout << setw(8) << left << "" << "| " << setw(15) << left << Registered.DateYear;
//        cout << "| " << setw(20) << left << Registered.DateHour;
//        cout << "| " << setw(12) << left << Registered._UserName;
//        cout << "| " << setw(20) << left << Registered._Password;
//        cout << "| " << setw(10) << left << Registered._Permissions;
//       
//
//   }
//   public:
//
//        
//        clsRegistered(string D1, string d2, string User, string pass, int per) {
//            DateYear = D1;
//            DateHour = d2;
//            _UserName = User;
//            _Password = pass;
//            _Permissions = per;
//
//        }
//
//        static void AddRegistered() {
//
//            _AddDataLineToFile(_ConverTOStringAndAddInFile());
//
//
//        }
//
//        static void PrintUserRegistered() {
//
//            if (!CheckAccessRights(clsUser::enPermissions::pListUserRegistered)) {
//                return ;
//           }
//            vector <clsRegistered> vUsers = clsRegistered::_LoadUsersDataFromFile();
//            string Title = "\t  List Of User Registered ";
//            string SubTitle = "\t    (" + to_string(vUsers.size()) + ") User(s).";
//
//            _DrawScreenHeader(Title, SubTitle);
//
//
//            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
//            cout << "_________________________________________\n" << endl;
//
//            cout << setw(8) << left << "" << "| " << left << setw(15) << "DateDMY";
//            cout << "| " << left << setw(20) << "DateHM";
//            cout << "| " << left << setw(12) << "UserName";
//            cout << "| " << left << setw(20) << "Password";
//            cout << "| " << left << setw(10) << "Permission";
//          
//            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
//            cout << "_________________________________________\n" << endl;
//
//            if (vUsers.size() == 0)
//                cout << "\t\t\t\tNo Users Available In the System!";
//            else
//
//                for (clsRegistered User: vUsers)
//                {
//
//                   _PrintOneUserRegistered(User);
//                    cout << endl;
//                }
//
//            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
//            cout << "_________________________________________\n" << endl;
//
//        }
//
//
//  }; 
//
//

