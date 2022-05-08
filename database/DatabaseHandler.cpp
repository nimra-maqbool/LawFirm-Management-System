//
// Created by Waleed Hussain on 4/30/2022.
//

#include "DatabaseHandler.h"
#include "mariadb/conncpp.hpp"
#include "string"
#include <fstream>
#include <iostream>


using namespace std;

void DatabaseHandler::closeConnection() {
    connection->close();
}

bool DatabaseHandler::checkUsernamePassword(const string& uname, const string &pwd, string &role, string &email) {
    string d_usr, d_pass;
    bool confirm = false;
    std::shared_ptr<sql::Statement> statement(connection->createStatement());
    try {
        // getting password, role & email from database
        string execstr = "SELECT password, role, email FROM ";
        execstr += (databaseName + ".users WHERE name IS " + uname + " ");
        cout << execstr << endl;
        std::unique_ptr<sql::ResultSet> result(
                statement->executeQuery(execstr )
        );

        // Loop to get data
        while (result->next()) {
            // Retrieve data
            d_pass = result->getString("password");
            email = result->getString("email");
            role = result->getString("role");

            std::cout << "- "
                      << d_pass
                      << " "
                      << email
                      << " <"
                      << role
                      << ">"
                      << std::endl;
        }

        if (password == d_pass){
            confirm = true;
        }


    }
        // Catch Exception
    catch (sql::SQLException &e) {
        std::cerr << "Error printing contacts: "
                  << e.what() << std::endl;
    }


    return confirm;
}


