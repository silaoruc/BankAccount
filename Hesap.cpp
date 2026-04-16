#include "Hesap.h"
#include <iostream>
#include <fstream>

Account::Account(std::string name, double startingBalance) {
    owner = name;
    balance = startingBalance;
}

void Account::showInfo() {
    std::cout << "Account Owner: " << owner << std::endl;
    std::cout << "Balance: " << balance << std::endl;
}

void Account::deposit(double amount) {
    balance += amount;
    std::cout << amount << " deposited." << std::endl;
}

void Account::withdraw(double amount) {
    if (amount > balance) {
        std::cout << "Insufficient balance!" << std::endl;
    } else {
        balance -= amount;
        std::cout << amount << " withdrawn." << std::endl;
    }
}

void Account::saveToFile() {
    std::ofstream file("account.txt");
    file << owner << std::endl;
    file << balance << std::endl;
    file.close();
    std::cout << "Saved." << std::endl;
}

bool Account::loadFromFile() {
    std::ifstream file("account.txt");
    if (file.is_open()) {
        file >> owner;
        file >> balance;
        file.close();
        std::cout << "Account loaded: " << owner << std::endl;
        return true;
    }
    return false;
}
