#include <iostream>
#include <string_view>
#include "dynabook/version.hpp"

int main(int argc, char* argv[]) {
    if (argc > 1 && std::string_view(argv[1]) == "--version") {
        std::cout << DYNABOOK_PROJECT_NAME << " " << DYNABOOK_VERSION << std::endl;
        return 0;
    }

    if (argc > 1 && std::string_view(argv[1]) == "--help") {
        std::cout << "Dynabook Login - Linux authentication platform" << std::endl;
        std::cout << "Usage: dynabook-login [--help] [--version]" << std::endl;
        return 0;
    }

    std::cout << "Dynabook Login " << DYNABOOK_VERSION << std::endl;
    std::cout << "Development build. Authentication is not implemented yet." << std::endl;
    return 0;
}
