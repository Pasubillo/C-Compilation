#include <fstream>
#include <iostream>
#include <string>
int main() {
    const std::string filename = "notes.txt";
    { std::ofstream out(filename); if (!out) return 1; out << "C++ file handling example\n"; }
    std::ifstream in(filename);
    if (!in) { std::cerr << "Could not open file.\n"; return 1; }
    std::string line;
    while (std::getline(in, line)) std::cout << line << '\n';
}