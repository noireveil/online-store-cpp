#ifndef SELLER_H
#define SELLER_H

#include "Buyer.h"
#include <vector>

class Seller : public Buyer {
private:
    std::string storeName;
    std::vector<int> itemIds;

public:
    Seller(int id = 0, std::string name = "", std::string user = "", 
           std::string pass = "", int bId = 0, std::string storeName = "");
    virtual ~Seller() {}

    // Getter
    std::string getStoreName() const;
    const std::vector<int>& getItemIds() const;

    // "Manage items"
    void addItem(int itemId); 
    void removeItem(int itemId);

    // Untuk serialisasi (override)
    void save(std::ostream& out) const override;
    void load(std::istream& in) override;
};

#endif