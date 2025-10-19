#ifndef BANK_H
#define BANK_H

#include "BankAccount.h"
#include <vector>
#include <map>
#include <string>

// mengelola semua BankAccount dan menerapkan "Bank capabilities"
class Bank {
private:
    std::vector<BankAccount> accounts;
    int nextAccountId;

public:
    Bank();
    
    // Fungsi Manajemen
    BankAccount* createAccount(std::string ownerName, double initialDeposit);
    BankAccount* getAccount(int id);
    BankAccount* getAccountByOwner(std::string name); // Helper

    // Fungsi Laporan Bank
    void listTransactionsLastWeek() const;
    void listAllCustomers() const;
    void listDormantAccounts() const;
    void listTopNUsersToday(int n) const;

    // Untuk serialisasi
    void save(std::ostream& out) const;
    void load(std::istream& in);
};

#endif