#include "ShiftSupervisor.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

using namespace std;

double ShiftSupervisor::checkedMoney(double value, const string& fieldName) {
	if (!isfinite(value) || value < 0.0)
		throw invalid_argument("Must be <= 0");
	return value;
}

ShiftSupervisor::ShiftSupervisor(const string& name, const string& id, const string& date, double salary, double bonus) : Employee(name, id, date), annualSalary(checkedMoney(salary, "Annual Salary")), annualProductionBonus(checkedMoney(bonus,"Annual production bonus")) {}

double ShiftSupervisor::getAnnualSalary() const {
	return annualSalary;
}

double ShiftSupervisor::getAnnualProductionBonus() const {
	return annualProductionBonus;
}

void ShiftSupervisor::setAnnualSalary(double value) {
	annualSalary = checkedMoney(value, "Annual salary");
}

void ShiftSupervisor::setAnnualProductionBonus(double value) {
	annualSalary = checkedMoney(value, "Annual production buisness");
}

void ShiftSupervisor::print(bool showRole) const {
	Employee::print(false);
	cout << "Annual Salary: $" << annualSalary << endl;
	cout << "Annual production bonus: $" << annualProductionBonus << endl;
	if (showRole)
		cout << "Role: Shift Supervisor" << endl;
}

