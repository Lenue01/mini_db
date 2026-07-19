#include "../include/table.h"


Table::Table(const std::string& name) : tableName(name) {} // Constructor implementation using member initializer list

const std::string& Table::getTableName() const { // Getter implementation
    return tableName; // Getter implementation
}

const std::vector<Row>& Table::getRows() const{ //
    return rows; //return the vector of rows in the table
}

void Table::addRow(const Row& row){
    rows.push_back(row); // Add the row to the vector of rows
}