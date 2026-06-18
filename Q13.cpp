#include <iostream>

int main() {
    int x, y;
    std::cout << "Enter two integers to swap (x and y): ";
    std::cin >> x >> y;

    x = x ^ y;
    y = x ^ y;
    x = x ^ y;

    std::cout << "After swapping: x = " << x <<", y = " << y << "\n";

    return 0;
}