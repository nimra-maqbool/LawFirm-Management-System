//
// Created by Waleed Hussain on 5/15/2022.
//

#ifndef LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H
#define LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H

#include "mysql/mysql.h"
#include "DbCredentials.h"

class DatabaseHandler {
    DbCredentials credentials;
    MYSQL *connection;
    static DatabaseHandler *instance;
    explicit DatabaseHandler(DbCredentials &cr);

public:
    static DatabaseHandler *createInstance(DbCredentials &cr);
};


bool checkCredentials(DbCredentials &cr);


#endif //LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H
