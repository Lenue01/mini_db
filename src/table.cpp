#include "../include/table.h"


Table::Table(const std::string& name) : tableName(name) {} // Constructor implementation using member initializer list

const std::string& Table::getTableName() const { // Getter implementation
    return tableName; // Getter implementation
}