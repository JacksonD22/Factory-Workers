#include "Employee.h"
#include <iostream>
#include <stdexcept>
#include <cctype>

using namespace std;
string Employee::checkedText(const string& value, const string& fieldName) {
	for (string::size_type i = 0; i < value.size(); ++i) {
		if (!isspace(static_cast<unsigned char>(value[i]))) {
			return value;
		}
	}
	throw invalid_argument("Cannot be blank");
}

Employee::Employee(const string& employeeName, const string& id, const string& date) : name(checkedText(employeeName, "Name")), employeeNumber(checkedText(id, "Employee number")), hireDate(checkedText(date, "Date of hire")) {}
const string& Employee::getName() const {
	return name;
}

const string& Employee::getEmployeeNumber() const {
	return employeeNumber;
}

const string& Employee::getHireDate() const {
	return hireDate;
}

void Employee::setName(const string& value) {
	name = checkedText(value, "Name");
}

void Employee::setEmployeeNumber(const string& value) {
	employeeNumber = checkedText(value, "Employee number");
}

void Employee::setHireDate(const string& value) {
	hireDate = checkedText(value, "Hire date");
}

void Employee::print(bool showRole) const {
	cout << "Name: " << name << endl;
	cout << "Employee number: " << employeeNumber << endl;
	cout << "Hire date: " << hireDate << endl;

	if (showRole)
		cout << "Role: Employee" << endl;
}