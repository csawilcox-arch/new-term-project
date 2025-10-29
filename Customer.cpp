#include "Customer.h"

Customer::Customer() {
	fname = "";
	lname = "";
	address = "";
	phone = "";
	email = "";
}

Customer::Customer(string _fname, string _lname, string _address, string _phone, string _email) {
	Customer::setAll(_fname, _lname, _address, _phone, _email);
}

void Customer::setFname(string _fname) {
	fname = _fname;
}

void Customer::setLname(string _lname) {
	lname = _lname;
}

void Customer::setAddress(string _address) {
	address = _address;
}

void Customer::setPhone(string _phone) {
	phone = _phone;
}

void Customer::setEmail(string _email) {
	email = _email;
}

string Customer::getFname() const {
	return fname;
}

string Customer::getLname() const {
	return lname;
}

string Customer::getAddress() const {
	return address;
}

string Customer::getPhone() const {
	return phone;
}

string Customer::getEmail() const {
	return email;
}

void Customer::setAll(string _fname, string _lname, string _address, string _phone, string _email) {
	fname = _fname;
	lname = _lname;
	address = _address;
	phone = _phone;
	email = _email;
}

void Customer::PrintInfo() {
	cout << "First Name: "<< fname << endl;
	cout << "Last Name: "<< lname << endl;
	cout << "Address: "<< address << endl;
	cout << "Phone: " << phone << endl;
	cout << "Email: " << email << endl;
}