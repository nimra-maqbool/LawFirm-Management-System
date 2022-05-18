//
// Created by Waleed Hussain on 5/15/2022.
//

#include "DatabaseHandler.h"
#include "mysql/mysql.h"
#include "../include-headers/include-std.h"

bool checkCredentials(DbCredentials &cr) { // to check if the credentials are right
    MYSQL *connection = mysql_init(nullptr);
    cout << "Database hostname: ";
    getline(cin, cr.hostname);
    cout << "Database username: ";
    getline(cin, cr.username);
    cout << "Database password: ";
    getline(cin, cr.password);
    cout << "Database to use: ";
    getline(cin, cr.database);
    cout << "Port to use (enter 0 to use default): ";
    cin.ignore();
    cin >> cr.port;
    if (!mysql_real_connect(connection, cr.hostname.c_str(), cr.username.c_str(),
                            cr.password.c_str(),
                            cr.database.c_str(), cr.port, nullptr, 0)) {
        return false;
    } else {
        return true;
    }
}

// singleton type class constructor
DatabaseHandler::DatabaseHandler() {
    connection = mysql_init(nullptr);
}

DatabaseHandler *DatabaseHandler::createInstance() {
    if (!instance) {
        instance = new DatabaseHandler;
    }
    return instance;
}

void DatabaseHandler::makeConnection() {
    if (!mysql_real_connect(connection, credentials.hostname.c_str(), credentials.username.c_str(),
                            credentials.password.c_str(),
                            credentials.database.c_str(),
                            credentials.port,
                            nullptr,
                            0)) {
        cout << "Connection Error\n" << mysql_error(connection) << endl;
    } else {
        cout << "Connection Established successfully\n";
    }

}

void DatabaseHandler::setCredentials(DbCredentials &cr) {
    credentials.hostname = cr.hostname;

    credentials.username = cr.username;

    credentials.password = cr.password;

    credentials.database = cr.database;

    credentials.port = cr.port;
}

void DatabaseHandler::closeConnection() {
    mysql_close(connection);
}







