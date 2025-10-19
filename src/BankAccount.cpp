#include "BankAccount.h"
#include "Utils.h"
#include <iostream>

BankAccount::BankAccount(int id, std::string name, double initialBalance)
    : id(id), ownerName(name), balance(initialBalance), lastTransactionDate(Utils::getCurrentDate()) {}

int BankAccount::getId() const { return id; }
double BankAccount::getBalance() const { return balance; }
std::string BankAccount::getOwnerName() const { return ownerName; }

bool BankAccount::withdraw(double amount) {
    if (amount <= 0) {
        std::cout << "Jumlah penarikan tidak valid.\n";
        return false;
    }
    if (balance < amount) {
        std::cout << "Saldo tidak mencukupi.\n";
        return false;
    }
    balance -= amount;
    lastTransactionDate = Utils::getCurrentDate();
    history.emplace_back(lastTransactionDate, "DEBIT", amount);
    std::cout << "Penarikan " << amount << " berhasil. Saldo baru: " << balance << std::endl;
    return true;
}

void BankAccount::deposit(double amount) {
    if (amount <= 0) {
        std::cout << "Jumlah deposit tidak valid.\n";
        return;
    }
    balance += amount;
    lastTransactionDate = Utils::getCurrentDate();
    history.emplace_back(lastTransactionDate, "CREDIT", amount);
    std::cout << "Deposit " << amount << " berhasil. Saldo baru: " << balance << std::endl;
}

void BankAccount::listCashFlowToday() const {
    std::cout << "--- Arus Kas Hari Ini (" << Utils::getCurrentDate() << ") ---\n";
    bool found = false;
    for (const auto& trans : history) {
        if (trans.date == Utils::getCurrentDate()) {
            trans.print();
            found = true;
        }
    }
    if (!found) {
        std::cout << "Tidak ada transaksi hari ini.\n";
    }
}

void BankAccount::listCashFlowMonth() const {
    std::cout << "--- Semua Riwayat Arus Kas ---\n";
    if (history.empty()) {
        std::cout << "Tidak ada riwayat transaksi.\n";
        return;
    }
    for (const auto& trans : history) {
        trans.print();
    }
}

bool BankAccount::isDormant() const {
    std::string todayMonth = Utils::getCurrentDate().substr(0, 7);
    return lastTransactionDate.substr(0, 7) != todayMonth;
}

int BankAccount::getTransactionsToday() const {
    int count = 0;
    for (const auto& trans : history) {
        if (trans.date == Utils::getCurrentDate()) {
            count++;
        }
    }
    return count;
}

void BankAccount::save(std::ostream& out) const {
    out << id << "\n" << balance << "\n" << lastTransactionDate << "\n";
    out << ownerName << "\n";
    
    out << history.size() << "\n";
    for (const auto& trans : history) {
        trans.save(out);
    }
}

void BankAccount::load(std::istream& in) {
    in >> id >> balance >> lastTransactionDate;
    in.ignore();
    std::getline(in, ownerName);

    size_t count;
    in >> count;
    in.ignore();
    history.clear();
    for (size_t i = 0; i < count; ++i) {
        BankTransaction trans;
        trans.load(in);
        history.push_back(trans);
    }
}