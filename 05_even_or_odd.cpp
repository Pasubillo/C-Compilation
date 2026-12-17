#include <iostream>
int main() {
    int number;
    std::cout << "Number: ";
    std::cin >> number;
    std::cout << number << (number % 2 == 0 ? " is even\n" : " is odd\n");
}