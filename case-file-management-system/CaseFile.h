#ifndef LAW_FIRM_CASE_MANAGEMENT_SYSTEM_CASEFILE_H
#define LAW_FIRM_CASE_MANAGEMENT_SYSTEM_CASEFILE_H

#include <iostream>
#include <string>

using namespace std;

class CaseFileManagement {
protected:
    int opt;
    string department;
    string claimantName;
    string defendantName;
    string district;
    string previousHearingDate;
    string nextHearingDate;
    string judgeName;
    string courtName;
    string caseNumber;
    string lawyerNAme;
    string caseStatus;
    string lawyerIdNumber;

public:
    CaseFileManagement() {
        opt = 0;
        department = " ";
        claimantName = " ";
        defendantName = " ";
        district = " ";
        previousHearingDate = " ";
        nextHearingDate = " ";
        judgeName = " ";
        courtName = " ";
        caseNumber = " ";
        lawyerNAme = " ";
        caseStatus = " ";
        lawyerIdNumber = " ";
    }

    CaseFileManagement(int opt1, string Dep, string cN, string dN, string pD, string nD, string CN, string Dist, string lN,
                       string cS, string lId, string jN,string courtN) {
        opt = opt1;
        department = Dep;
        claimantName = cN;
        defendantName = dN;
        previousHearingDate = pD;
        nextHearingDate = nD;
        caseNumber = CN;
        district = Dist;
        lawyerNAme = lN;
        caseStatus = cS;
        lawyerIdNumber = lId;
        judgeName = jN;
        courtName = courtN;
    }

    void newCase() {
        cout << "IS IT A TRANSFER CASE OR NOT?" << "\nIF IT IS TRANSFER THEN ENTER 1 ELSE 0" << endl;
        cout << "1.YES." << endl;
        cout << "2.NO." << endl;
        cout << "3.EXIT.." << endl;
        cin >> opt;
        if (opt == 1) {
            cout << "IT IS A TRANSFER CASE ";
            Info();
        }
        if (opt == 2) {
            cout << "IT IS NOT A TRANSFER CASE ";
            cout << "ENTER PREVIOUS HEARING DATE : ";
            getline(cin, previousHearingDate);
            cout << "ENTER NEXT HEARING DATE : ";
            getline(cin, nextHearingDate);
            Info();
        }
        if (opt == 3) {
            cout << "YOU CHOOSE TO EXIT.." << endl;
            exit(1);
        }
    }

    void Info() {
        cout << "ENTER JUDGE NAME : ";
        cin.ignore();
        getline(cin, judgeName);
        cout << "ENTER COURT NAME : ";
        getline(cin, courtName);
        cout << "ENTER CLAIMANT NAME : ";
        getline(cin, claimantName);
        cout << "ENTER DEFENDANT NAME : ";
        getline(cin, defendantName);
        cout << "ENTER DEPARTMENT : ";
        getline(cin, department);
        cout << "ENTER DISTRICT : ";
        getline(cin, district);
        //write database and input case number
    }

    void editCaseData() {
        cout << "ENTER CASE NUMBER = ";
        cin.ignore();
        cin >> caseNumber;
        cout << "WHAT DO YOU WANT TO EDIT?" << endl;
        cout << "1.EDIT CLAIMANT NAME." << endl;
        cout << "2.EDIT DEFENDANT NAME." << endl;
        cout << "3.EDIT COURT NAME." << endl;
        cout << "4.EDIT DEPARTMENT NAME." << endl;
        cout << "5.EDIT JUDGE NAME." << endl;
        cout << "6.EDIT DISTRICT NAME." << endl;
        cout << "7.EDIT NEXT HEARING." << endl;
        cout << "8.EXIT." << endl;
        cin >> opt;
        if (opt == 1) {
            cout << "ENTER UPDATED CLAIMANT NAME : ";
            cin.ignore();
            getline(cin, claimantName);
            //write to database
        }
        if (opt == 2) {
            cout << "ENTER DEFENDANT NAME : ";
            cin.ignore();
            getline(cin, defendantName);
            //write to database
        }
        if (opt == 3) {
            cout << "ENTER JUDGE NAME : ";
            cin.ignore();
            getline(cin, judgeName);
            //write to database

        }
        if (opt == 4) {
            cout << "ENTER DEPARTMENT : ";
            cin.ignore();
            getline(cin, department);
            //write to database
        }
        if (opt == 5) {
            cout << "ENTER COURT NAME : ";
            cin.ignore();
            getline(cin, courtName);
            //write to database
        }
        if (opt == 6) {
            cout << "ENTER DISTRICT : ";
            cin.ignore();
            getline(cin, district);
            //write to database
        }
        if (opt == 7) {
            cout << "ENTER NEXT HEARING DATE : ";
            cin.ignore();
            getline(cin, nextHearingDate);
            //write to database
        }
        if (opt == 8) {
            cout << "YOU CHOOSE TO EXIT..." << endl;
            exit(3);
        }
    }

    void display() {
        cout << "CLAIMANT NAME :" << claimantName;
        cout << "DEFENDANT NAME :" << defendantName;
        cout << "DEPARTMENT NAME :" << department;
        cout << "DISTRICT NAME :" << district;
        cout << "LAST HEARING :" << previousHearingDate;
        cout << "NEXT HEARING  :" << nextHearingDate;
        cout << "COURT NAME  :" << courtName;
        cout << "JUDGE NAME  :" << judgeName;
    }

    void updateCaseFile() {
        cout << "DO YOU WANT TO SEE CASE STATUS OR EDIT IT?" << endl;
        cout << "1.DISPLAY CASE STATUS." << endl;
        cout << "2.EDIT CASE STATUS." << endl;
        cout << "3.EXIT.." << endl;
        cin >> opt;
        if (opt == 1) {
            display();
        }
        if (opt == 2) {
            cout << "ENTER CASE STATUS : ";
            cin.ignore();
            getline(cin, caseStatus);
            //write to database
        }
    }

    void assignCaseToALawyer() {
        cout << "ENTER CASE NUMBER = ";
        cin >> caseNumber;
        cout << "LAWYER NAME : ";
        cin.ignore();
        getline(cin, lawyerNAme);
        //write to database
    }

    void displayCaseInfo() {
        cout << "ENTER CASE NUMBER = ";
        getline(cin,caseNumber);
        //retrieve case data and display it
    }

    void displayCaseStatus() {
        cout << "ENTER CASE NUMBER = ";
        getline(cin,caseNumber);
        //retrieve case status and display
    }

    void setNewCourseOfAction() {
        cout << "ENTER CASE NUMBER = ";
        getline(cin,caseNumber);
        //getcurrent status
        cout << "DO YOU WANT TO CHANGE CURRENT STATUS ?" << endl;
        cout << "1.YES." << endl;
        cout << "2.NO." << endl;
        cout << "3.EXIT..." << endl;
        cin >> opt;
        if (opt == 1) {
            cout << "ENTER UPDATED CASE STATUS.";
            cin.ignore();
            getline(cin, caseStatus);
            //write it do database
        }
        if (opt == 2) {
            cout << "YOU CHOOSE NO.." << endl;
        }
        if (opt == 3) {
            cout << "YOU CHOOSE TO EXIT.." << endl;
            exit(3);
        }
    }

    void displayCasesForAParticularLawyer() {
        cout << "ENTER LAWYER ID = ";
        getline(cin,lawyerIdNumber);
        //get cases and display
    }
};



#endif //LAW_FIRM_CASE_MANAGEMENT_SYSTEM_CASEFILE_H
