//
// Created by Waleed Hussain on 5/14/2022.
//

#include "databaseAttributes.h"
#include <string>
#include <iostream>
#include <fstream>
using namespace std;

void getDatabaseCredentials() {
    const string credentialsFileLocation = "./database/credentialsFile.txt";
    ifstream credentialsFile;
    credentialsFile.open(credentialsFileLocation);
}