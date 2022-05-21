//
// Created by Nimra on 5/20/2022.
//

#ifndef CASEFILE_H_MANGER_H
#define CASEFILE_H_MANGER_H
//#include "../database/DatabaseHandler.h"
#include <iostream>
#include <string>
#include "../../../case-file-management-system/CaseFile.h"
#include "../../../database/DatabaseHandler.h"

using namespace std;

class Manger: public CaseFileManagement {
private:
    int opt;
    string Department;
    string caseNumber;
    string lawyerName;
    string lawyerID;
    DatabaseHandler *database;
public:

    Manger() {
        opt = 0;
        Department = " ";
        caseNumber = " ";
        lawyerName = " ";
        lawyerID = " ";
    }

    Manger(int Opt, string department, string CaseNumber, string LawyerName, string LawyerId) {
        opt = Opt;
        Department = department;
        caseNumber = CaseNumber;
        lawyerName = LawyerName;
        lawyerID = LawyerId;
    }

    void menu() {
        cout << "which option?" << endl;
        cout << "1.ASSIGN CASE TO A LAWYER." << endl;
        cout << "2.DISPLAY CASES BY DEPARTMENT." << endl;
        cout << "3.CHANGE LAWYER ASSIGNMENT." << endl;
        cout << "4.SET CASE DEPARTMENT." << endl;
        cout << "5.RETURN TO PREVIOUS MENU." << endl;
        cout << "6.EXIT.." << endl;
        cin >> opt;
        switch (opt) {
            case 1: {
                assignCaseToALawyer();
                break;
            }
            case 2: {
                displayCaseByDepartment();
                break;
            }
            case 3: {
                changeLawyerAssignment();
                break;
            }
            case 4: {
                void setCaseDepartment();
                break;
            }
            case 5: {
                break;
            }
            case 6: {
                cout << "YOU CHOOSE TO EXIT.." << endl;
                exit(3);
            }
            default: {
                cout << "YOU HAVE ENTERED INVALID INPUT.." << endl;
                break;
            }

        }
    }

    void displayCaseByDepartment() {
        cout << "ENTER DEPARTMENT : ";
        cin.ignore();
        getline(cin, Department);
        //retrieve department
    }

    void changeLawyerAssignment() {
        cout << "ENTER CASE NUMBER : ";
        cin.ignore();
        getline(cin, caseNumber);
        //retrieve data and print current lawyer
        cout << "DO YOU WANT TO CHANGE?" << endl;
        cout << "1.YES." << endl;
        cout << "2.NO." << endl;
        cout << "3.EXIT." << endl;
        cin >> opt;
        switch (opt) {
            case 1: {
                cout << "ENTER LAWYER NAME : ";
                cin.ignore();
                getline(cin, lawyerName);
                cout << "ENTER LAWYER ID : ";
                getline(cin, lawyerID);
                //write to database
                break;
            }
            case 2: {
                cout << "YOU CHOOSE NO.." << endl;
                break;
            }
            case 3: {
                cout << "YOU CHOOSE TO EXIT..." << endl;
                break;
            }
            default: {
                cout << "YOU HAVE ENTERED INVALID INPUT." << endl;
                break;
            }
        }

    }

    void setCaseDepartment() {
        cout << "ENTER CASE NUMBER : ";
        cin.ignore();
        getline(cin, caseNumber);
        cout << "ENTER DEPARTMENT : ";
        getline(cin, Department);
    }

    void completeClassManagerMenu() {
        cout << "WHICH OPTION" << endl;
        cout << "1.MY CASES." << endl;
        cout << "2.FIRM WIDE CASES." << endl;
        cout << "3.LOGOUT." << endl;
        cout << "4.EXIT." << endl;
        cin >> opt;
        switch (opt) {
            case 1: {
                myCasesMenu();
                break;
            }
            case 2: {
                menu();
                break;
            }
            case 3: {
                break;
            }
            case 4: {
                cout << "YOU CHOOSE TO EXIT.." << endl;
                break;
            }
            default: {
                cout << "YOU HAVE ENTERED INVALID ARGUMENTS." << endl;
            }
        }
    }
};


#endif //CASEFILE_H_MANGER_H
