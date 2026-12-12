#include <iostream>
#include <string_view>
#include "aegis/version.hpp"

int main(int argc, char* argv[]) {
    if (argc > 1 && std::string_view(argv[1]) == "--version") {
        std::cout << AEGIS_PROJECT_NAME << " " << AEGIS_VERSION << std::endl;
        return 0;
    }

    if (argc > 1 && std::string_view(argv[1]) == "--help") {
        std::cout << "Aegis Login - Linux authentication platform" << std::endl;
        std::cout << "Usage: aegis-login [--help] [--version]" << std::endl;
        return 0;
    }

    std::cout << "Aegis Login " << AEGIS_VERSION << std::endl;
    std::cout << "Development build. Authentication is not implemented yet." << std::endl;
    return 0;
}
