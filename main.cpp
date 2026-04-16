#include <iostream>
#include "Hesap.h"

int main() {
    Account account("", 0.0);

    if (!account.loadFromFile()) {
        std::string name;
        double startingBalance;

        std::cout << "Creating new account..." << std::endl;
        std::cout << "Account owner name: ";
        std::cin >> name;

        std::cout << "Starting balance: ";
        std::cin >> startingBalance;

        account = Account(name, startingBalance);
    }

    int choice;
    do {
        std::cout << "\n--- MENU ---" << std::endl;
        std::cout << "1. Show balance" << std::endl;
        std::cout << "2. Deposit" << std::endl;
        std::cout << "3. Withdraw" << std::endl;
        std::cout << "0. Exit" << std::endl;
        std::cout << "Your choice: ";
        std::cin >> choice;

        if (choice == 1) {
            account.showInfo();
        } else if (choice == 2) {
            double amount;
            std::cout << "Amount: ";
            std::cin >> amount;
            account.deposit(amount);
        } else if (choice == 3) {
            double amount;
            std::cout << "Amount: ";
            std::cin >> amount;
            account.withdraw(amount);
        }

    } while (choice != 0);

    account.saveToFile();
    std::cout << "Goodbye!" << std::endl;
    return 0;
}
