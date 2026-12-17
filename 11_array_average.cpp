#include <iostream>
#include <vector>
int main() {
    std::vector<double> values{82, 91, 76, 88, 95};
    double total = 0;
    for (double value : values) total += value;
    std::cout << "Average: " << total / values.size() << '\n';
}