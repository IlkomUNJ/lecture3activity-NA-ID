#ifndef BANK_H
#define BANK_H

#include "bankCustomer.h"
#include <iostream>
#include <vector>

using namespace std;


class Bank {
private:
  vector<BankCustomer> customers;
public:
  Bank() : customers() {}
  void addCustomer(const BankCustomer& customer) { customers.push_back(customer); }
  void displayCustomers() {
      cout << "List of customers:" << endl;
      for (const auto& customer : customers) {
          cout << " - " << customer.getName() << endl;
      }
  }
};

#endif