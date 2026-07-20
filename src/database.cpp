//g++ -std=c++17 -Iinclude src/*.cpp -o mini_db
//./mini_db

#include "../include/database.h"
#include "../include/table.h"
#include "../include/row.h"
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
    }else if (firstWord=="CREATE"){
        std::cout << "Action: CREATE " << std::endl << "object: " << object << std::endl << "object Name: " << objectName << std::endl;
        tables.push_back(Table(objectName));
        std::cout << "Table " << objectName << " created successfully." << std::endl;
   
    }else if (firstWord=="SHOW"){
        for (const Table& table : tables){
            std::cout << table.getTableName() << std::endl;
        }

    }else if(firstWord=="DROP"){
        for (auto it = tables.begin(); it != tables.end(); ++it){ //iterate through the vector of tables
            if (it->getTableName() == objectName){ //if the table name matches the object name
                tables.erase(it); //erase the table from the vector
                std::cout << "Table " << objectName << " dropped successfully." << std::endl; //print success message
                return;
            }
        }
    }else if(firstWord=="INSERT"){
        for (auto it = tables.begin(); it != tables.end(); ++it){
            if (it->getTableName() == objectName){
                std:: vector<std::string> values;
                while (parser >> objectName){ //parse the rest of the command for values
                    values.push_back(objectName); //add the values to the vector
                }
                it->addRow(Row(values)); //add the row to the table
                std::cout << "Row inserted successfully into table " << it->getTableName() << std::endl; //print success message
                return;
            }
        }
    }else if(firstWord=="SELECT"){
        for (auto it = tables.begin(); it != tables.end(); ++it){
            if (it->getTableName() == objectName){
                const std::vector<Row>& rows = it->getRows();
                for (const Row& row : rows){
                    const std::vector<std::string>& values = row.getValues();
                    for (const std::string& value : values){
                        std::cout << value << " ";
                    }
                    std::cout << std::endl;
                }
                return;
            }
        }
    };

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