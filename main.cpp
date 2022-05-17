#include <iostream>

using namespace std;

#include "config/config.h"
#include "database/DatabaseHandler.h"
#include "database/DbCredentials.h"

static bool configCheckPassed = false;
DatabaseHandler *DatabaseHandler::instance = nullptr; // initializing instance for db
int main() {
    Config config;
    if (config.configured()){
        configCheckPassed = true;
        cout << "Project configured\n";
    }else{
        cout << "First time configuration required\n";
        config.setupForFirstTime();
    }
    DbCredentials credentials = config.loadDatabaseCredentials();
    DatabaseHandler *database = database->createInstance(credentials);




    return 0;
}
