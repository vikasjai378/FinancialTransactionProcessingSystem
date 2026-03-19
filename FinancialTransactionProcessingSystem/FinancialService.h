#pragma once
#include"DepositService.h"
#include"LoanService.h"

class FinancialService :public DepositService, public LoanService {
public:
	void acceptFinancialDetail() {
		Account::acceptAccountDetail();
		DepositService::acceptDeposit();
		LoanService::accpetLoan();
	}
	void displayFinancialSummary() {
		Account::displayAccountDetail();
		DepositService::displayDeposit();
		LoanService::displayLoan();
	}
};