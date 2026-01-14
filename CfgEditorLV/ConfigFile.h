#pragma once
#include <map>
#include <string>

// Class for simple config file handling
class ConfigFile
{
private:
    // Stores config data
    std::map<std::string, std::string> data;

public:
    // Reads config from file
    void readFile(const std::string& filename);

    // Writes config to file
    void writeFile(const std::string& filename);

    // Gets value by key
    std::string getValue(const std::string& key);

    // Sets value for key
    void setValue(const std::string& key, const std::string& value);
};
