cmake_minimum_required(VERSION 3.16)
project(law_firm_case_management_system)

set(CMAKE_CXX_STANDARD 14)

add_executable(law_firm_case_management_system
        main.cpp
        config/config.cpp
        config/config.h
        include-headers/include-std.h
        database/DatabaseHandler.cpp
        database/DatabaseHandler.h
        database/DbCredentials.h
        login-system/loginSystem.cpp
        login-system/loginSystem.h
        case-file-management-system/CaseFile.h
        case-file-management-system/CaseFile.cpp
        user-management/user-functions/Manager/manger.cpp
        user-management/user-functions/Manager/manger.h
        user-management/user-functions/Admin/AdminFunctions.cpp
        user-management/user-functions/Admin/AdminFunctions.h)

# mysql and mariadb library included for database
target_link_libraries(law_firm_case_management_system mysqlclient)