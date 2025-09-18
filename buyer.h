#ifndef BUYER_HPP
#define BUYER_HPP

#include "bankCustomer.h"
#include "seller.h"
#include <string>

using namespace std;


class Buyer {
private:
    int id;
    string name;
    BankCustomer BankAccount;

public:
  Buyer(int id, string name, const BankCustomer& account) : id(id), name(name), BankAccount(account) {};

  int getId() const { return id; }
  string getName() const { return name; }
  BankCustomer getBankAccount() const { return BankAccount; }

  void setName(string name) { this->name = name; }
  void setBankAccount(const BankCustomer& account) { BankAccount = account; }
  void deposit(double amount) { BankAccount.setBalance(BankAccount.getBalance() + amount); }
  bool withdraw(double amount) {
    if (BankAccount.getBalance() >= amount) {
      BankAccount.setBalance(BankAccount.getBalance() - amount);
      return true;
    }
    return false;
  }

  bool buyItem(Seller& seller, int itemId) {
    Item* item = seller.getItemById(itemId);
    if (item && withdraw(item->getPrice())) {
      seller.deposit(item->getPrice());
      seller.removeItem(itemId);
      return true;
    }
    cout << "Transaction failed: insufficient funds or item not found." << endl;
    return false;
  }
};

#endif // BUYER_HPP