#include <iostream>
#include "ConfigFile.h"

// Program entry point
int main()
{
    ConfigFile cfg;
    std::string filename;

    // Ask user for file name
    std::cout << "Enter config file name: ";
    std::cin >> filename;

    // Read configuration
    std::cout << "Reading file...\n";
    cfg.readFile(filename);

    // Change one value
    std::cout << "Updating value...\n";
    cfg.setValue("Full Screen", "Yes");

    // Write result to output file
    std::cout << "Writing file...\n";
    cfg.writeFile("output.cfg");

    std::cout << "Done\n";
    return 0;
}
