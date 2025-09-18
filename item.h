#ifndef ITEM_HPP
#define ITEM_HPP

#include <string>

using namespace std;

class Item {
private:
    int id;
    string name;
    int quantity;
    double price;

public:
    Item(int id, string name, int quantity, double price) : id(id), name(name), quantity(quantity), price(price) {};

    int getId() const { return id; }
    string getName() const { return name; }
    int getQuantity() const { return quantity; }
    double getPrice() const { return price; }

    void setName(string name) { this->name = name; }
    void setQuantity(int quantity) { this->quantity = quantity; }
    void setPrice(double price) { this->price = price; }
};

#endif // ITEM_HPP