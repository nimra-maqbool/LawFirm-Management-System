#include <iostream>

using namespace std;

#include "config/config.h"
#include "database/DatabaseHandler.h"
#include "database/DbCredentials.h"
#include "login-system/loginSystem.h"
static bool configCheckPassed = false;
DatabaseHandler *DatabaseHandler::instance = nullptr; // initializing instance for db
int main() {
    // checking project configuration
    Config config;
    if (config.configured()){
        configCheckPassed = true;
        cout << "Project configured\n";
    }else{
        cout << "First time configuration required\n";
        config.setupForFirstTime();
    }

    // establishing database connection
    DbCredentials credentials;
    config.loadDatabaseCredentials(credentials);
    DatabaseHandler *database = database->createInstance();
    database->setCredentials(credentials);
    if (database->makeConnection()){
        system("clear");
    }

    // loging in user
    lawFirmInfo info;
    database->getLawFirmInfo(info);
    cout << "_-_-_-_-_-_-_-_-_  " << info.firmName << "  _-_-_-_-_-_-_-_-_\n";
    LoginSystem loginSystem(database);
    loginSystem.loginLoop();

    database->closeConnection();
    return 0;
}
