#include <iostream>

int main() {
    double c = 0.0;
    std::cout << "Celsius: ";
    if (std::cin >> c) {
        std::cout << "Fahrenheit: " << (c * 9.0 / 5.0 + 32.0) << "\n";
    }
    return 0;
}
