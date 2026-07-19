//g++ -std=c++17 -Iinclude src/*.cpp -o mini_db
//./mini_db

#include "../include/database.h"
#include "../include/table.h"
#include <iostream>
#include <sstream> 
#include <vector>

void Database::displayHelp(){
    std::cout << "MINI DB HELP" << std::endl;
    std::cout << "Commands:" << std::endl;
    std::cout << "  EXIT - Exit the program" << std::endl;
    std::cout << "  HELP - Display this help message" << std::endl;
    std::cout << "  Other commands will be executed as SQL queries" << std::endl;
}

void Database::execute(const std::string& command){
    std::istringstream parser(command);
    std::string firstWord;
    std::string object;
    std::string objectName;
    parser >> firstWord;
    parser >> object;
    parser >> objectName;
    
    if (firstWord == "HELP"){
        displayHelp();
    } else if (firstWord == "SELECT"){
        std::cout << "Executing SELECT query: " << command << std::endl;
    }else if (firstWord=="CREATE"){
        std::cout << "Action: CREATE " << std::endl << "object: " << object << std::endl << "object Name: " << objectName << std::endl;
        tables.push_back(Table(objectName));
        std::cout << "Table " << objectName << " created successfully." << std::endl;
    }else if (firstWord=="SHOW"){
        for (const Table& table : tables){
            std::cout << table.getTableName() << std::endl;
        }

    }else if(firstWord=="DROP"){
        for (auto it = tables.begin(); it != tables.end(); ++it){
            if (it->getTableName() == objectName){
                tables.erase(it);
                std::cout << "Table " << objectName << " dropped successfully." << std::endl;
                return;
            }
        }
    }
}


void Database::run(){
    std::string command;

    while(true){
        std::cout << " MINI DB> ";
        std::getline(std::cin, command);
        if (command=="EXIT"){
            break;
        }
        execute(command);
        
    }

}