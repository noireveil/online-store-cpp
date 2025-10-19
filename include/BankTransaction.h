#ifndef BANKTRANSACTION_H
#define BANKTRANSACTION_H

#include <string>
#include <iostream>

// mencatat setiap "cash flow"
class BankTransaction {
public:
    std::string date;
    std::string type;
    double amount;

    BankTransaction(std::string d = "", std::string t = "", double a = 0.0);
    void print() const;

    // Untuk serialisasi
    void save(std::ostream& out) const;
    void load(std::istream& in);
};

#endif