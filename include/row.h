#pragma once // Add this so its only added once
#include <string>
#include <vector>

class Row{ 
public:
    Row(const std::vector<std::string>& values) : values(values) {};
    const std::vector<std::string>& getValues() const { return values; }


private:
std::vector<std::string> values;
};