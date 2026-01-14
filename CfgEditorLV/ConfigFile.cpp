#include "ConfigFile.h"
#include "Parser.h"
#include <fstream>
#include <iostream>

// Read config file
void ConfigFile::readFile(const std::string& filename)
{
    // Open file for reading
    std::ifstream file(filename);

    // Check file open
    if (!file.is_open()) {
        std::cout << "Cannot open file\n";
        return;
    }

    std::string line;
    std::string key;
    std::string value;

    // Read file line by line
    while (std::getline(file, line)) {

        // Skip empty lines
        if (line == "")
            continue;

        // Parse line
        if (Parser::parseLineSimple(line, key, value)) {
            data[key] = value;
        }
    }

    // Close file
    file.close();
}

// Get value by key
std::string ConfigFile::getValue(const std::string& key)
{
    // Check if key exists
    if (data.find(key) != data.end())
        return data[key];

    return "";
}

// Set value for key
void ConfigFile::setValue(const std::string& key, const std::string& value)
{
    data[key] = value;
}

// Write config to file
void ConfigFile::writeFile(const std::string& filename)
{
    // Open file for writing
    std::ofstream file(filename);

    // Check file open
    if (!file.is_open()) {
        std::cout << "Cannot save file\n";
        return;
    }

    // Write all key-value pairs
    for (auto it = data.begin(); it != data.end(); ++it) {
        file << it->first << "=" << it->second << "\n";
    }

    // Close file
    file.close();
}
