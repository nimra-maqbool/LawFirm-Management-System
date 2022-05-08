cmake_minimum_required(VERSION 3.16)
project(law-firm-management-system)

set(CMAKE_CXX_STANDARD 11)

add_executable(law-firm-management-system main.cpp database/DatabaseHandler.cpp database/DatabaseHandler.h login-system/loginManager.cpp login-system/LoginManager.h)

set (MARIADB_DIRECTORY /usr/include/mariadb)
set (MARIADB_FILES ${MARIADB_DIRECTORY}/conncpp.hpp )
include_directories(${MARIADB_DIRECTORY})
target_include_directories(law-firm-management-system PUBLIC ${MARIADB_DIRECTORY} ${MARIADB_DIRECTORY}/conncpp/ ${MARIADB_DIRECTORY}/conncpp/compat/)
include_directories(SYSTEM ./include/mariadb)
