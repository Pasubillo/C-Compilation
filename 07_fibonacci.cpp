#include <iostream>
int main() {
    int terms;
    std::cout << "Number of terms: ";
    std::cin >> terms;
    if (terms < 1 || terms > 93) { std::cerr << "Choose 1 to 93.\n"; return 1; }
    unsigned long long a = 0, b = 1;
    for (int i = 0; i < terms; ++i) {
        std::cout << a << (i + 1 == terms ? '\n' : ' ');
        unsigned long long next = a + b;
        a = b; b = next;
    }
}