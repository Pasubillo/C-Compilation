#include <iostream>
int main() {
    unsigned int n;
    std::cout << "Enter n (0-20): ";
    std::cin >> n;
    if (n > 20) { std::cerr << "Value too large for unsigned long long.\n"; return 1; }
    unsigned long long result = 1;
    for (unsigned int i = 2; i <= n; ++i) result *= i;
    std::cout << n << "! = " << result << '\n';
}