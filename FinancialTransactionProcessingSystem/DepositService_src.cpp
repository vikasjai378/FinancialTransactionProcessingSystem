#include"DepositService.h"

DepositService::DepositService() {
	int depositAmount = 0;
}

DepositService::DepositService(int depositAmount)
{
	this->depositAmount = depositAmount;
}

void DepositService::acceptDeposit() {
	cout << "\nEnter Amount to Deposit : ";
	cin >> depositAmount;
}
void DepositService::displayDeposit() {
	cout << "\nDeposited Amount : " << depositAmount;
}
