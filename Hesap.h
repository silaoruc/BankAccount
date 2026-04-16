#ifndef HESAP_H
#define HESAP_H

#include <string>

class Account {
private:
    std::string owner;
    double balance;

public:
    Account(std::string name, double startingBalance);

    void showInfo();
    void deposit(double amount);
    void withdraw(double amount);
    void saveToFile();
    bool loadFromFile();
};

#endif
