#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <string>
using namespace std;

class Employee {
private:
	string name;
	string employeeNumber;
	string hireDate;
	static string checkedText(const string& value, const string& fieldName);

public:
	Employee(const string& name, const string& employeeNumber, const string& hireDate);

	const string& getName() const;
	const string& getEmployeeNumber()  const;
	const string& getHireDate() const;

	void setName(const string& value);
	void setEmployeeNumber(const string& value);
	void setHireDate(const string& value);

	void print(bool showRole = true) const;
};

#endif
