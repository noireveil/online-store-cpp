#include "Seller.h"
#include <fstream>
#include <algorithm> 
#include <vector>
#include <string>
#include <cstddef>

Seller::Seller(int id, std::string name, std::string user, std::string pass, int bId, std::string storeName)
    : Buyer(id, name, user, pass, bId), storeName(storeName) {}

std::string Seller::getStoreName() const { return storeName; }
const std::vector<int>& Seller::getItemIds() const { return itemIds; }

void Seller::addItem(int itemId) {
    itemIds.push_back(itemId);
}

void Seller::removeItem(int itemId) {
    itemIds.erase(std::remove(itemIds.begin(), itemIds.end(), itemId), itemIds.end());
}

void Seller::save(std::ostream& out) const {
    Buyer::save(out);

    out << storeName << "\n";
    out << itemIds.size() << "\n";
    for (int id : itemIds) {
        out << id << " ";
    }
    out << "\n";
}

void Seller::load(std::istream& in) {
    Buyer::load(in);

    std::getline(in, storeName);
    size_t count;
    in >> count;
    itemIds.resize(count);
    for (size_t i = 0; i < count; ++i) {
        in >> itemIds[i];
    }
    in.ignore(); 
} 
