//
// Created by Waleed Hussain on 5/15/2022.
//

#ifndef LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H
#define LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H

#include "mysql/mysql.h"
#include "DbCredentials.h"
#include "../config/config.h"


class DatabaseHandler {
    MYSQL *connection;
    MYSQL_RES *res;
    MYSQL_ROW row;
    static DatabaseHandler *instance;
    DatabaseHandler();
    friend MYSQL ;
    friend class LoginSystem;
public:
    DbCredentials credentials;
    static DatabaseHandler *createInstance();
    bool makeConnection();
    void setCredentials(DbCredentials &cr);
    void closeConnection();
    void getLawFirmInfo(lawFirmInfo &info);
    void reconnect();
    MYSQL_RES * executeQuery(const string &query);
    void  executeQuery(const string &query, MYSQL_RES *r);
    bool checkUserNameAndPassword(const string &email, const string &pwd);
    void getUserNameAndRole(string &name,string &role,string &email);


};
bool checkCredentials(DbCredentials &cr);

#endif //LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEHANDLER_H
