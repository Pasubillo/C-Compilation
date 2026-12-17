#include <iostream>
#include <string>
class Student {
public:
    Student(std::string name, double grade) : name_(std::move(name)), grade_(grade) {}
    void display() const {
        std::cout << name_ << " | Grade: " << grade_ << '\n';
    }
private:
    std::string name_;
    double grade_;
};
int main() {
    Student student("Jordan", 92.5);
    student.display();
}