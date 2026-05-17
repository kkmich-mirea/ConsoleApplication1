#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string text;
    std::getline(std::cin, text);

    bool found = false;
    for (char c : text) {
        if (!std::isalnum(static_cast<unsigned char>(c))) {
            std::cout << c;
            found = true;
        }
    }

    if (!found) {
        std::cout << -1;
    }
    std::cout << std::endl;

    return 0;
}