#include "Account.h"
#include "Customer.h"

Account::Account()
{
	ID = 0;
	balance = 0.0;
	withdrawalCounter = 0;
	depositCounter = 0;
	accountCustomer = nullptr;
}

Account::Account(int _ID, double _balance, int _withdrawalCounter, int _depositCounter, Customer* _accountCustomer)
{
	setAll(_ID, _balance, _withdrawalCounter, _depositCounter, _accountCustomer);
}

void Account::setAll(int _ID, double _balance, int _withdrawalCounter, int _depositCounter, Customer* _accountCustomer)
{
	ID = _ID;

	balance = _balance;

	if (_withdrawalCounter >= 0)
		withdrawalCounter = _withdrawalCounter;
	else
		withdrawalCounter = 0;

	if (_depositCounter >= 0)
		depositCounter = _depositCounter;
	else
		depositCounter = 0;

	accountCustomer = _accountCustomer;
}

void Account::setID(int _ID)
{
	ID = _ID;
}

void Account::setBalance(double _balance)
{
	balance = _balance;
}

void Account::setWithdrawalCounter(int _withdrawalCounter)
{
	if (_withdrawalCounter >= 0)
		withdrawalCounter = _withdrawalCounter;
	else
		_withdrawalCounter = 0;
}

void Account::setdepositCounter(int _depositCounter)
{
	if (_depositCounter >= 0)
		depositCounter = _depositCounter;
	else
		_depositCounter = 0;
}

int Account::getID() const
{
	return ID;
}

double Account::getBalance() const
{
	return balance;
}

int Account::getWithdrawalCounter() const
{
	return withdrawalCounter;
}

int Account::getDepositCounter() const
{
	return depositCounter;
}

void Account::depositMoney(float amount)
{
	if (amount > 0)
	{
		balance = balance + amount;
		depositCounter++;
	}
	else
		cout << "Invalid ammount entered" << endl;
}

void Account::withdrawMoney(float amount)
{
	if (balance >= amount)
	{
		balance - amount;
		withdrawalCounter++;
	}
	else
		cout << "Insufficient funds in your account." << endl;		
}

void Account::PrintInfo()
{
	(*accountCustomer).PrintInfo();
	cout << "ID: " << ID << endl;
	cout << "Balance: " << balance << endl;
	cout << "Withdrawal Counter: " << withdrawalCounter << endl;
	cout << "Deposit Counter: " << depositCounter << endl;
}