//
// Created by Waleed Hussain on 5/14/2022.
//

#ifndef LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEATTRIBUTES_H
#define LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEATTRIBUTES_H

#include <iostream>
#include <string>
#include "mysql/mysql.h"

using namespace std;
struct dbCredentials {
    string hostname = " ";
    string username = " ";
    string password = " ";
    string database = " ";
    int port = 0;

};

void getDatabaseCredentials();


#endif //LAW_FIRM_CASE_MANAGEMENT_SYSTEM_DATABASEATTRIBUTES_H
