#pragma once
#include"Account.h"

class DepositService :public Account {
private:
	int depositAmount;
public:
	DepositService();
	DepositService( int depositAmount);
	void acceptDeposit();
	void displayDeposit();

};
