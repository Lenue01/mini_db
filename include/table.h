#pragma once // Add this so its only added once
#include <string> // Include the string header for using std::string
#include <vector> // Include the vector header for using std::vector
#include "row.h" // Include the row header for using the Row class

class Table{
public:
    Table(const std::string& name); // Constructor that initializes the table with a name
    const std::string& getTableName() const; // Getter for the table name
    const std::vector<Row>& getRows() const; // Getter for the rows in the table
    void addRow(const Row& row); // Method to add a row to the table

private:
    std::string tableName; // Name of the table
    std::vector<Row> rows; // Vector to store the rows in the table
};