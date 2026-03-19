#pragma once
#include"Account.h"

class LoanService :virtual public Account {
private:
	int loanAmount;
public:
	LoanService();
	LoanService(int loanAmount);
	void accpetLoan();
	void displayLoan();
};