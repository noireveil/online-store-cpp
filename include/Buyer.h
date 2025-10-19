#ifndef BUYER_H
#define BUYER_H

#include <string>
#include <iostream>

class Buyer {
protected:
    int id;
    std::string name;
    std::string username;
    std::string password;
    int bankAccountId;

public:
    Buyer(int id = 0, std::string name = "", std::string user = "", std::string pass = "", int bId = 0);
    virtual ~Buyer() {}

    // Getters
    int getId() const;
    std::string getName() const;
    std::string getUsername() const;
    int getBankAccountId() const;

    bool checkPassword(const std::string& pass) const;

    // Untuk serialisasi
    virtual void save(std::ostream& out) const;
    virtual void load(std::istream& in);
};

#endif