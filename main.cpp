#include <iostream>

using namespace std;

#include "config/config.h"
#include "case-file-management-system/CaseFile.h"
static bool configCheckPassed = false;

int main() {
    Config config;
    if (config.configured()){
        configCheckPassed = true;
        cout << "Project configured\n";
    }else{
        cout << "First time configuration required\n";
        config.setupForFirstTime();

    }
    CaseFileManagement caseFile;
    CaseFileManagement F (45,"criminal","nimra","fatima","30-12-2003","30-12-2004","case1","Lahore","Waleed","In process","L123","shaheen","supreme court");
    F.newCase();
    F.editCaseData();
    F.updateCaseFile();
    F.assignCaseToALawyer();
    F.displayCaseInfo();
    F.displayCaseStatus();
    F.setNewCourseOfAction();
    F.displayCasesForAParticularLawyer();




    return 0;
}
