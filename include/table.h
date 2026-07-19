#pragma once // Add this so its only added once
#include <string>
#include <vector>

class Table{ 
public:
    Table(const std::string& name);
    const std::string& getTableName() const;

private:
    std::string tableName;
};