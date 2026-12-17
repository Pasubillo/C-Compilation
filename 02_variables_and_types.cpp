#include <iostream>
#include <string>
int main() {
    std::string name = "Alex";
    int age = 25;
    double height = 1.75;
    bool isStudent = true;
    std::cout << name << " is " << age << " years old.\n";
    std::cout << "Height: " << height << " m; student: " << std::boolalpha << isStudent << '\n';
}