#include "BankTransaction.h"
#include <iostream>

BankTransaction::BankTransaction(std::string d, std::string t, double a)
    : date(d), type(t), amount(a) {}

void BankTransaction::print() const {
    std::cout << "  - Tanggal: " << date << ", Tipe: " << type 
              << ", Jumlah: " << amount << std::endl;
}

void BankTransaction::save(std::ostream& out) const {
    out << date << "\n" << type << "\n" << amount << "\n";
}

void BankTransaction::load(std::istream& in) {
    std::getline(in, date);
    std::getline(in, type);
    in >> amount;
    in.ignore();
}