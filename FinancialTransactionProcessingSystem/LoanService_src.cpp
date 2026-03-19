#include"LoanService.h"

LoanService::LoanService() {
	int loanAmount = 0;
}

LoanService::LoanService (int loanAmount) 
{	this->loanAmount = loanAmount;
}

void LoanService::accpetLoan() {
	cout << "\nEnter Loan Amount : ";
	cin >> loanAmount;
}
void LoanService::displayLoan() {
	cout << "\nLoan Amount : " << loanAmount;
}
