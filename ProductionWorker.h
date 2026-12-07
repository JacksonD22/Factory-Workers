#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H
#include "Employee.h"

using namespace std;

class ProductionWorker : public Employee {
private:
	int shift;
	double hourlyRate;
	static int checkedShift(int value);
	static double checkedRate(double value);

public:
	ProductionWorker(const string& name, const string& employeeNumber, const string& hireDate, int shift, double hourlyRate);

	int getShift() const;
	double getHourlyRate() const;
	void setShift(int value);
	void setHourlyRate(double value);
	void print(bool showRole = true) const;
};

#endif


