#include <iostream>
int main() {
    double a, b;
    char op;
    std::cout << "Enter: number operator number (e.g. 8 * 3): ";
    if (!(std::cin >> a >> op >> b)) return 1;
    switch (op) {
        case '+': std::cout << a + b; break;
        case '-': std::cout << a - b; break;
        case '*': std::cout << a * b; break;
        case '/':
            if (b == 0) { std::cerr << "Cannot divide by zero.\n"; return 1; }
            std::cout << a / b; break;
        default: std::cerr << "Unsupported operator.\n"; return 1;
    }
    std::cout << '\n';
}