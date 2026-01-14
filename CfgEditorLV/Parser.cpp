#include "Parser.h"

// Simple line parsing without extra checks
bool Parser::parseLineSimple(const std::string& line,
    std::string& key,
    std::string& value)
{
    // Find '=' character
    size_t pos = line.find('=');

    // If '=' not found, line is invalid
    if (pos == std::string::npos)
        return false;

    // Extract key and value
    key = line.substr(0, pos);
    value = line.substr(pos + 1);

    return true;
}
