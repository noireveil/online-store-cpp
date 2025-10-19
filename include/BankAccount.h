#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
#include <vector>
#include <iostream>
#include "BankTransaction.h"

class BankAccount {
private:
    int id;
    std::string ownerName;
    double balance;
    std::vector<BankTransaction> history;
    std::string lastTransactionDate;

public:
    BankAccount(int id = 0, std::string name = "", double initialBalance = 0.0);

    // Getter
    int getId() const;
    double getBalance() const;
    std::string getOwnerName() const;

    // Fungsi perbankan inti
    bool withdraw(double amount);
    void deposit(double amount);

    // Fungsi Laporan
    void listCashFlowToday() const;
    void listCashFlowMonth() const;
    bool isDormant() const;
    int getTransactionsToday() const;

    // Untuk serialisasi
    void save(std::ostream& out) const;
    void load(std::istream& in);
};

#endif