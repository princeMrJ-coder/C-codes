#include <iostream>
#include <cmath> 

int main() {
    const double pi = 3.1415926536;
    double radius;

    std::cout << "Enter the radius of the circle: ";
    std::cin >> radius;

    //using pow(radius, 2) for exponentiaton
    double area = pi * std::pow(radius, 2);

    std::cout << "Area of the circle: " << area << "\n";

    return 0;
}