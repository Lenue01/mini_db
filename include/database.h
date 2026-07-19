#pragma once // Add this so its only added once
#include <string>
#include <vector>
#include "table.h"

//header file is skeleton for the database class
class Database
{
public: 
    void displayHelp();
    void run(); 
    // Pass by const reference to avoid copying the string.
    void execute(const std::string& command);

private:
    std::vector<Table> tables;
};