#include <iostream>
#include <string>

int main() {
    std::string input;
    std::cout << "enter an integer: ";
    std::cin >> input;

    if (input.find('a') !=std::string::npos) {
        std::cout <<"Contans 'a'\n";
    } else {
        std::cout << "Does not contain 'a'\n";
    }
    
    return 0;
}