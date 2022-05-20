//
// Created by Waleed Hussain on 5/15/2022.
//

#include "DatabaseHandler.h"
#include "mysql/mysql.h"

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
    res = nullptr;
    row = nullptr;

}

DatabaseHandler *DatabaseHandler::createInstance() {
    if (!instance) {
        instance = new DatabaseHandler;
    }
    return instance;
}

bool DatabaseHandler::makeConnection() {
    if (!mysql_real_connect(connection, credentials.hostname.c_str(), credentials.username.c_str(),
                            credentials.password.c_str(),
                            credentials.database.c_str(),
                            credentials.port,
                            nullptr,
                            0)) {
        cout << "Connection Error\n" << mysql_error(connection) << endl;
        return false;
    } else {
        cout << "Connection Established successfully\n";
        return true;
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

void DatabaseHandler::getLawFirmInfo(lawFirmInfo &info) {
    int state = mysql_query(connection, "SELECT * FROM firmInfo");
    if (state == 0) {
        res = mysql_store_result(connection);
        while ((row = mysql_fetch_row(res))) {
            info.firmName = row[0];
            info.address = row[1];
            info.contactEmail = row[2];
            info.generalEmail = row[3];
            info.fax = stoi(row[4]);
            info.contactNumber = stoi(row[5]);
            info.countryCallingCode = stoi(row[6]);
        }
    }


}

void DatabaseHandler::reconnect() {
    if (!connection) {
        this->makeConnection();
    }

}

MYSQL_RES *DatabaseHandler::executeQuery(const string &query) {
    //reconnect();
    MYSQL_RES *rs = nullptr;
    if (!mysql_query(connection, query.c_str())) {
        cout << "Query error: " << mysql_error(connection) << endl;
    }
    rs = mysql_store_result(connection);


    return res;
}

void DatabaseHandler::executeQuery(const string &query, MYSQL_RES *r) {
    if (!mysql_query(connection, query.c_str())) {
        cout << "Query error: " << mysql_error(connection) << endl;
    }

    r = mysql_store_result(connection);


}

bool DatabaseHandler::checkUserNameAndPassword(const string &email, const string &pwd) {
    res = nullptr;
    row = nullptr;
    bool found = false;
    int state = mysql_query(connection, "SELECT email,password FROM users");
    if (state == 0) {
        res = mysql_store_result(connection);
        while ((row = mysql_fetch_row(res))) {
            if (row[0] == email && row[1] == pwd){
                found = true;
            }
        }
    } else {
        cout << mysql_error(connection) << endl;
    }
    return found;
}

void DatabaseHandler::getUserNameAndRole(string &name, string &role, string &email) {

    res = nullptr;
    row = nullptr;

    int state = mysql_query(connection, "SELECT name,email,role FROM users");
    if (state == 0) {
        res = mysql_store_result(connection);
        while ((row = mysql_fetch_row(res))) {
            if (row[1] == email){
                name = row[0];
                role = row[2];
            }
        }
    } else {
        cout << mysql_error(connection) << endl;
    }

}










