#include <iomanip>
#include <iostream>
#include <string>
class BankAccount {
public:
    explicit BankAccount(std::string owner, double balance = 0)
        : owner_(std::move(owner)), balance_(balance < 0 ? 0 : balance) {}
    bool deposit(double amount) {
        if (amount <= 0) return false;
        balance_ += amount; return true;
    }
    bool withdraw(double amount) {
        if (amount <= 0 || amount > balance_) return false;
        balance_ -= amount; return true;
    }
    void show() const {
        std::cout << owner_ << " balance: $" << std::fixed << std::setprecision(2) << balance_ << '\n';
    }
private:
    std::string owner_;
    double balance_;
};
int main() {
    BankAccount account("Taylor", 500);
    account.deposit(125); account.withdraw(80); account.show();
}