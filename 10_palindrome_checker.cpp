#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>
int main() {
    std::string input, cleaned;
    std::cout << "Enter text: ";
    std::getline(std::cin, input);
    for (unsigned char c : input)
        if (std::isalnum(c)) cleaned += static_cast<char>(std::tolower(c));
    std::string reversed = cleaned;
    std::reverse(reversed.begin(), reversed.end());
    std::cout << (cleaned == reversed ? "Palindrome\n" : "Not a palindrome\n");
}