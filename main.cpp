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
    DbCredentials credentials;
    config.loadDatabaseCredentials(credentials);
    DatabaseHandler *database = database->createInstance();
    database->setCredentials(credentials);
    database->makeConnection();



    database->closeConnection();
    return 0;
}
