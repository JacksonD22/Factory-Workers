#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H
#include "Employee.h"

class ProductionWorker : public Employee {
private:
	int shift;
	double hourlyRate;
	static int checkedShift(int value);
	static double checkedRate(double value);

public:
	ProductionWorker(const string& name, string& employeeNumber, string& hireDate, int shift, double hourlyRate);

	int getShift() const;
	double getHourlyRate() const;
	void setShift(int value);
	void setHourlyRate(double value);
	void print(bool showRole = true) const;
};

#endif


