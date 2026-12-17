#include <iostream>
int main() {
    int n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    bool prime = n >= 2;
    for (int d = 2; d * d <= n && prime; ++d)
        if (n % d == 0) prime = false;
    std::cout << n << (prime ? " is prime\n" : " is not prime\n");
}