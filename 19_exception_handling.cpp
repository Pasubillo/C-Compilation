#include <iostream>
#include <stdexcept>
double divide(double a, double b) {
    if (b == 0) throw std::invalid_argument("Divisor cannot be zero");
    return a / b;
}
int main() {
    try { std::cout << divide(10, 2) << '\n'; std::cout << divide(5, 0) << '\n'; }
    catch (const std::exception& error) { std::cerr << "Error: " << error.what() << '\n'; }
}