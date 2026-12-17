#include <iostream>
#include <map>
#include <sstream>
#include <string>
int main() {
    std::string line = "code more code learn more";
    std::istringstream stream(line);
    std::map<std::string, int> counts;
    std::string word;
    while (stream >> word) ++counts[word];
    for (const auto& [key, count] : counts)
        std::cout << key << ": " << count << '\n';
}