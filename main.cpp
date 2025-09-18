#include "bank.h"
#include "bankCustomer.h"
#include "buyer.h"
#include "seller.h"
#include "item.h"
#include <iostream>

int main() {
    // Create bank customers
    BankCustomer customer1(1, "Alice", 1500.0);
    BankCustomer customer2(2, "Bob", 1200.0);
    BankCustomer customer3(3, "Charlie", 1800.0);

    // Create a bank and add customers
    Bank myBank;
    myBank.addCustomer(customer1);
    myBank.addCustomer(customer2);
    myBank.addCustomer(customer3);

    // Display all customers
    myBank.displayCustomers();

    // Create items
    Item item1(101, "Laptop", 4, 750.0);
    Item item2(102, "Phone", 10, 300.0);

    // Create seller and add items
    Seller seller1(201, "Bob TechStore", customer2, vector<Item>{item1, item2});

    // Create buyer
    Buyer buyer1(301, "Charlie", customer3);

    // Buyer purchases an item
    if (buyer1.buyItem(seller1, 101)) {
        std::cout << buyer1.getName() << " bought " << seller1.getItemById(101)->getName() << std::endl;
    } else {
        std::cout << buyer1.getName() << " could not afford " << seller1.getItemById(101)->getName() << std::endl;
    }

    return 0;
}