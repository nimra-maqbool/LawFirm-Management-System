//
// Created by Waleed Hussain on 4/30/2022.
//

#ifndef INC_2022_SPRING_CE_OOP_WEEK9_SEMESTER_PROJECT_TEAM_C_DATABASEHANDLER_H
#define INC_2022_SPRING_CE_OOP_WEEK9_SEMESTER_PROJECT_TEAM_C_DATABASEHANDLER_H

#include "mariadb/conncpp.hpp"
#include "string"
#include <fstream>
#include <iostream>

using namespace std;

// singleton class
class DatabaseHandler {
private:
    string userName;
    string password;
    string databaseName;
    string ipAddressAndPort;
    sql::Connection *connection;
    sql::Driver *driver;
    static DatabaseHandler instance;
public:
    DatabaseHandler() {
        // getting credentials from file

        ifstream credentialsFile;
        const string credentialsFileLocation = "database/credentials.txt";
        credentialsFile.open(credentialsFileLocation);
        int line = 0;
        string dumbLine;
        if (credentialsFile.is_open()) {
            while (!credentialsFile.eof()) {
                line++;
                if (line == 1) {
                    getline(credentialsFile, userName);

                } else if (line == 2) {
                    getline(credentialsFile, password);

                } else if (line == 3) {
                    getline(credentialsFile, databaseName);

                } else if (line == 4) {
                    getline(credentialsFile, ipAddressAndPort);

                } else {
                    getline(credentialsFile, dumbLine);
                }

            }
            credentialsFile.close();
        } else {
            cout << "Credentials file not found\n";
        }

        // database connection

        // setting up database connection

        // Instantiate Driver
        driver = sql::mariadb::get_driver_instance();
        string ip = ipAddressAndPort;
        string db = databaseName;


        string databaseUrl = "jdbc:mariadb://212.1.211.151:3306/u582280609_oop_project";
//        string databaseUrl = "jdbc:mariadb://"+ ip + "/" + db;


        sql::SQLString url(databaseUrl);
        // Use a properties map for the user name and password

        sql::Properties properties({
                                           {"user",     userName},
                                           {"password", password}
                                   });
        // Establish Connection
        connection = driver->connect(url, "u582280609_waleed", "Starliner@8711");
        //
        if (!connection) {
            cout << "Invalid database connection" << endl;
            exit(EXIT_FAILURE);
        } else {
            cout << "Connection established.\n TIME TO DITCH TEXT FILES\n";
        }
    }
    void closeConnection();
    // login system database funcions
    void createUser();
    void deleteUser();
    void editUser();
    bool checkUsernamePassword(const string& uname, const string &pwd, string &role, string &email);






//    static DatabaseHandler *getConnected(){
//        if (!instance){
//            instance = new DatabaseHandler;
//        }
//        return instance;
//    }


};


#endif //INC_2022_SPRING_CE_OOP_WEEK9_SEMESTER_PROJECT_TEAM_C_DATABASEHANDLER_H
