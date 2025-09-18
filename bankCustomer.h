#ifndef BANKCUSTOMER_H
#define BANKCUSTOMER_H

#include <string>

using namespace std;

class BankCustomer {
private:
    int id;
    string name;
    double balance;

public:
  BankCustomer(int id, string name, double balance) : id(id), name(name), balance(balance) {}

  int getId() const { return id; }
  string getName() const { return name; }
  double getBalance() const { return balance; }

  void setName(string name) { this->name = name; }
  void setBalance(double balance) { this->balance = balance; }
};

#endif