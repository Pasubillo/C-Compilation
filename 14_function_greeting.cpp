#include <iostream>
#include <string>
std::string makeGreeting(const std::string& name) {
    return "Hello, " + name + "!";
}
int main() {
    std::cout << makeGreeting("Morgan") << '\n';
}