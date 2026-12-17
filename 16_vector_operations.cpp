#include <iostream>
#include <vector>
int main() {
    std::vector<int> scores{78, 85, 90};
    scores.push_back(95);
    scores.erase(scores.begin());
    for (int score : scores) std::cout << score << ' ';
    std::cout << "\nCount: " << scores.size() << '\n';
}