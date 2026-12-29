/**
 * Demonstrates encapsulation and invariant checking in C++.
 */
#include <cassert>
#include <iostream>
#include <stdexcept>
#include <string>

class BankAccount {
private:
    std::string owner_;
    double balance_;

public:
    BankAccount(std::string owner, double initial_balance = 0.0)
        : owner_(std::move(owner)), balance_(initial_balance) {
        if (initial_balance < 0.0) {
            throw std::invalid_argument("Initial balance cannot be negative.");
        }
    }

    const std::string& owner() const { return owner_; }
    double balance() const { return balance_; }

    void deposit(double amount) {
        if (amount <= 0.0) {
            throw std::invalid_argument("Deposit amount must be positive.");
        }
        balance_ += amount;
    }

    bool withdraw(double amount) {
        if (amount <= 0.0 || amount > balance_) {
            return false;
        }
        balance_ -= amount;
        return true;
    }
};

int main() {
    BankAccount acc("Rini", 500.0);
    acc.deposit(250.0);
    assert(acc.balance() == 750.0);
    assert(acc.withdraw(100.0) == true);
    assert(acc.balance() == 650.0);
    assert(acc.withdraw(1000.0) == false);
    assert(acc.balance() == 650.0);
    assert(acc.withdraw(-10.0) == false);

    bool threw = false;
    try {
        acc.deposit(0.0);
    } catch (const std::invalid_argument&) {
        threw = true;
    }
    assert(threw);

    std::cout << "BankAccount tests passed for " << acc.owner()
              << " (final balance: " << acc.balance() << ")\n";
    return 0;
}
