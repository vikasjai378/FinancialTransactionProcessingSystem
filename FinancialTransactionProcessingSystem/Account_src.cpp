#include"Account.h"

Account::Account(){
	accountNumber = 0;
	accountHolderName = "Unknown";
}
Account::Account(int accountNumber, string accountHolderName) {
	this->accountNumber = accountNumber;
	this->accountHolderName = accountHolderName;
}

void Account::acceptAccountDetail() {
	cout << "\nEnter Account Details---\n\n";
	cout << "\nEnter Account Number : ";
	cin >> accountNumber;
	cout << "\nEnter Account Holder Name : ";
	cin >> accountHolderName;
}

void Account::displayAccountDetail() {
	cout << "\nAccount Details : \n";
	cout << "\nAccount Number : " << accountNumber;
	cout << "\nAccount Holder Name : " << accountHolderName;
}