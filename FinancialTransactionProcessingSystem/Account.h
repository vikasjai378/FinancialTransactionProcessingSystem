#pragma once
#include<iostream>
using namespace std;

class Account {
private:
	int accountNumber;
	string accountHolderName;
public:
	Account();
	Account(int accountNumber, string accountHolderName);
	void acceptAccountDetail();
	void displayAccountDetail();
};