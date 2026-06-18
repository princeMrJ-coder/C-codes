#include <iostream>
#include <string>
#include <cmath>

int main() {
    std::string binary;
    std::cout << "Enter a binary number: ";
    std::cin >> binary;

    int decimal = 0;
    int base = 1; // 2^0

    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1') {
            decimal += base;
        } else if (binary[i] != '0') {
            std::cout << "invalid binary string provided.\n";
            return 1;
        
        }
        base *= 2;
    }
    return 0;
}