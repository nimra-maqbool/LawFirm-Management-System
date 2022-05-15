#include <iostream>

using namespace std;

#include "config/config.h"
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





    return 0;
}
