#pragma once
#include <string>

// Simple parser for config lines
class Parser
{
public:
    // Parses one line in format key=value
    static bool parseLineSimple(const std::string& line,
        std::string& key,
        std::string& value);
};
