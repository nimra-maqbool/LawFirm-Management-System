//
// Created by Waleed Hussain on 5/15/2022.
//

#ifndef LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H
#define LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H

#include "databaseAttributes.h"
#include "DbCredentials.h"

class DatabaseHandler {
    DbCredentials *credentials;
    MYSQL *connection;
    DatabaseHandler *instance;
    DatabaseHandler(DbCredentials *cr);


public:

    DatabaseHandler * initialize(DatabaseHandler &cr);

};


bool checkCredentials(DbCredentials &cr);


#endif //LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H
