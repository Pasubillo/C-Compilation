#include <algorithm>
#include <iostream>
#include <string>
int main() {
    std::string text;
    std::cout << "Text: ";
    std::getline(std::cin, text);
    std::reverse(text.begin(), text.end());
    std::cout << "Reversed: " << text << '\n';
}