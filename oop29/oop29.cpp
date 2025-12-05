#include <iostream>
#include <string>

using namespace std;

class Payment {
protected:
	string surname;
	string name;
	string patronymic;
	double salary;
	int YearOfEmployment;
	double bonusPercentage;
	double incomeTax;
	int daysWorked;
	int workingDays;
	double accruedAmount;
	double withheldAmount;
public:
	Payment(string s, string n, string p, double sal, int yoe, double bp, double it, int dw, int wd)
		: surname(s), name(n), patronymic(p), salary(sal), YearOfEmployment(yoe),
		  bonusPercentage(bp), incomeTax(it), daysWorked(dw), workingDays(wd),
		  accruedAmount(0), withheldAmount(0) {}

	void calculateAccrued() {
		double dailyRate = salary / workingDays;
		double basePay = dailyRate * daysWorked;
		double bonus = basePay * (bonusPercentage / 100.0);
		accruedAmount = basePay + bonus;
	}

	void calculateWithheld() {
		double pensionFund = accruedAmount * 0.01;
		double tax = (accruedAmount - pensionFund) * 0.13;
		withheldAmount = pensionFund + tax;
	}

	void displayPaymentInfo() {
		cout << "Employee: " << surname << " " << name << " " << patronymic << endl;
		cout << "Accrued Amount: " << accruedAmount << endl;
		cout << "Withheld Amount: " << withheldAmount << endl;
	}

};