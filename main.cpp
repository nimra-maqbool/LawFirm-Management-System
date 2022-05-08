#include <iostream>
#include "mariadb/conncpp.hpp"
#include "mariadb/conncpp/SQLString.hpp"
#include "mariadb/mysql.h"
#include "mariadb/conncpp/Driver.hpp"
#include "database/DatabaseHandler.h"
#include "login-system/LoginManager.h"

using namespace std;

int main() {

    DatabaseHandler databaseHandler;
    LoginManager loginManager(databaseHandler);
    string e,f;
    databaseHandler.checkUsernamePassword("waleed","hrmzz@996", e,f);




    databaseHandler.closeConnection();
    return 0;
}
