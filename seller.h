#ifndef SELLER_HPP
#define SELLER_HPP

#include "bankCustomer.h"
#include "item.h"
#include <vector>
#include <string>
#include <iostream>
#include <algorithm>

class Buyer;

using namespace std;

class Seller {
  private:
    int id;
    string name;
    BankCustomer BankAccount;
    vector<Item> stocks;

  public:
    Seller(int id, string name, BankCustomer BankAccount, vector<Item> stocks) : id(id), name(name), BankAccount(BankAccount), stocks(stocks) {};

    int getId() const { return id; }
    string getName() const { return name; }
    BankCustomer getBankAccount() const { return BankAccount; }
    vector<Item> getStocks() const { return stocks; }

    void setName(string name) { this->name = name; }
    void setBankAccount(BankCustomer BankAccount) { this->BankAccount = BankAccount; }
    void setStocks(vector<Item> stocks) { this->stocks = stocks; }
    void deposit(double amount) { BankAccount.setBalance(BankAccount.getBalance() + amount); }
    bool withdraw(double amount) {
      if (BankAccount.getBalance() >= amount) {
        BankAccount.setBalance(BankAccount.getBalance() - amount);
        return true;
      }
      return false;
    }
    void addItem(const Item& newItem) { stocks.push_back(newItem); }
    void removeItem(int itemId) {
      stocks.erase(remove_if(stocks.begin(), stocks.end(),
                  [itemId](const Item& item) { return item.getId() == itemId; }),
      stocks.end());
    }
    void updateStock(int itemId, int newQuantity) {
      for (auto& item : stocks) {
        if (item.getId() == itemId) {
          item.setQuantity(newQuantity);
          return;
        }
      }
    }
        
    void displayStocks() const {
      for (const auto& item : stocks) {
        cout << "Item ID: " << item.getId() 
             << ", Name: " << item.getName() 
             << ", Quantity: " << item.getQuantity() 
             << ", Price: $" << item.getPrice() << endl;
      }
    }
    Item* getItemById(int itemId) {
      for (auto& item : stocks) {
        if (item.getId() == itemId) {
          return &item;
        }
      }
      return nullptr;
    }
};

#endif // SELLER_HPP