#include <iostream>
#include <vector>
int main() {
    std::vector<int> values{14, 7, 22, 9, 31};
    int target = 22;
    int index = -1;
    for (int i = 0; i < static_cast<int>(values.size()); ++i)
        if (values[i] == target) { index = i; break; }
    if (index >= 0) std::cout << "Found at index " << index << '\n';
    else std::cout << "Not found\n";
}