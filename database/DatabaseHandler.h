//
// Created by Waleed Hussain on 5/15/2022.
//

#ifndef LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H
#define LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H

#include "mysql/mysql.h"
#include "DbCredentials.h"

class DatabaseHandler {
    MYSQL *connection;
    static DatabaseHandler *instance;
    DatabaseHandler();
    friend MYSQL ;
public:
    DbCredentials credentials;
    static DatabaseHandler *createInstance();
    void makeConnection();
    void setCredentials(DbCredentials &cr);
    void closeConnection();

};


bool checkCredentials(DbCredentials &cr);

#endif //LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H
