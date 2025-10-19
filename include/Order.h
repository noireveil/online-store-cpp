#ifndef ORDER_H
#define ORDER_H

#include <string>
#include <vector>
#include <map>
#include <iostream>

class Order {
public:
    enum Status { PAID, COMPLETED, CANCELLED };

private:
    int id;
    int buyerId;
    int sellerId;
    std::string date;
    std::map<int, int> items;
    double totalAmount;
    Status status;

public:
    Order(int id = 0, int bId = 0, int sId = 0, std::string date = "", 
          std::map<int, int> items = {}, double total = 0.0);

    // Getters
    int getId() const;
    int getBuyerId() const;
    int getSellerId() const;
    std::string getDate() const;
    Status getStatus() const;
    double getTotal() const;
    const std::map<int, int>& getItems() const;

    void setStatus(Status newStatus);

    void printSummary(const std::string& buyerName, const std::string& sellerName) const;
    std::string getStatusString() const;

    // Untuk serialisasi
    void save(std::ostream& out) const;
    void load(std::istream& in);
};

#endif