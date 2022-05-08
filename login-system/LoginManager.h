//
// Created by Waleed Hussain on 5/1/2022.
//

#ifndef LAW_FIRM_MANAGEMENT_SYSTEM_LOGINMANAGER_H
#define LAW_FIRM_MANAGEMENT_SYSTEM_LOGINMANAGER_H
#include <iostream>
#include <fstream>
#include <string>
#include "../database/DatabaseHandler.h"

class LoginManager {
    DatabaseHandler *databaseHandler;
    string userName;
    string password;
    string role;


public:
    explicit LoginManager(DatabaseHandler &handler){
        databaseHandler = &handler;
    }
    void loginMenu();

    string loginAction(const string &usrName, const string &pwd);



};


#endif //LAW_FIRM_MANAGEMENT_SYSTEM_LOGINMANAGER_H
