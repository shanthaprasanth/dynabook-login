#include <iostream>
#include <string_view>
#include "tudorauth/version.hpp"

int main(int argc, char* argv[]) {
    if (argc > 1 && std::string_view(argv[1]) == "--version") {
        std::cout << TUDORA_AUTH_PROJECT_NAME << " " << TUDORA_AUTH_VERSION << std::endl;
        return 0;
    }

    if (argc > 1 && std::string_view(argv[1]) == "--help") {
        std::cout << "TudorAuth - Linux authentication platform" << std::endl;
        std::cout << "Usage: tudorauth [--help] [--version]" << std::endl;
        return 0;
    }

    std::cout << "TudorAuth " << TUDORA_AUTH_VERSION << std::endl;
    std::cout << "Development build. Authentication is not implemented yet." << std::endl;
    return 0;
}
