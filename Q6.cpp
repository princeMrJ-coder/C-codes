#include <iostream>
#include <cctype> // for isupper()

int main() {
    char ch;
    std::cout << "Enter a character: ";
    std::cin >> ch;

    if (std::isupper(<char>(ch)) && true) {
        std::cout << "Uppercase letter\n";
    } else {
        std::cout << "Not an uppercase letter\n";
    }
        
    return 0;
}