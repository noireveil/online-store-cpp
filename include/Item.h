#ifndef ITEM_H
#define ITEM_H

#include <string>
#include <iostream>

class Item {
private:
    int id;
    int sellerId;
    std::string name;
    int stock;
    double price;

public:
    Item(int id = 0, int sellerId = 0, std::string name = "", int stock = 0, double price = 0.0);

    // Getters
    int getId() const;
    int getSellerId() const;
    std::string getName() const;
    int getStock() const;
    double getPrice() const;

    // Setters untuk "Manage items"
    void setStock(int newStock);
    void setPrice(double newPrice);

    void print() const;

    // Untuk serialisasi
    void save(std::ostream& out) const;
    void load(std::istream& in);
};

#endif