#pragma once
#ifndef _ACCOUNT_
#define _ACCOUNT_
#include <iostream>
#include <string>
using namespace std;

class Customer;

class Account {
	int ID, withdrawalCounter = 0, depositCounter = 0;
	double balance;
	Customer *accountCustomer;
public:
	Account();
	Account(int _ID, double _balance, int _withdrawalCounter, int _depositCounter, Customer* _accountCustomer);
	
	void setAll(int _ID, double _balance, int _withdrawalCounter, int _depositCounter, Customer* _accountCustomer);
	void setID(int _ID);
	void setBalance(double _balance);
	void setWithdrawalCounter(int _withdrawalCounter);
	void setdepositCounter(int _depositCounter);

	int getID() const;
	double getBalance() const;
	int getWithdrawalCounter() const;
	int getDepositCounter() const;

	void depositMoney(float amount);
	void withdrawMoney(float amount);
	void PrintInfo();
};


#endif
