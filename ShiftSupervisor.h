#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H
#include "Employee.h"

using namespace std;

class ShiftSupervisor : public Employee {
private:
	double annualSalary;
	double annualProductionBonus;
	static double checkedMoney(double value, const string& fieldName);

public:
	ShiftSupervisor(const string& name, const string& employeeNumber, const string& hireDate, double annualSalary, double annualProductionBonus);
	double getAnnualSalary() const;
	double getAnnualProductionBonus() const;

	void setAnnualSalary(double value);
	void setAnnualProductionBonus(double value);

	void print(bool showRole = true) const;
};
#endif