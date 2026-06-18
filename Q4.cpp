#include <iostream>
#include <string>

int main() {
    std::string input;
    std::cout << "Enter a string: ";
    std::cin >> input;

    if (input == "Hello") {
        std::cout << "hello\n";
    } else { 
        std::cout << "goodbye!\n";
    }

    return 0;
}