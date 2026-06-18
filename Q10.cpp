#include <iostream>

int main() {
    double num1, num2;
    std::cout << "Enter two numbers: ";
    std::cin >> num1 >> num2;

    double max = (num1 > num2) num1 : num2;
    std::cout << "The larger number is: " << max <<"\n";

    return 0;
}