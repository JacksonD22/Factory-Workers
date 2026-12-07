#ifndef TEAMLEADER_H
#define TEAMLEADER_H
#include "ProductionWorker.h"

using namespace std;

class TeamLeader : public ProductionWorker {
private:
	double monthlyBonus;
	double requiredTrainingHours;
	double attendedTrainingHours;
	static double checkedNonnegative(double value, const string& fieldName);

public:
	TeamLeader(const string& name, const string& employeeNumber, const string& hireDate, int shift, double hourlyRate, double monthlyBonus, double requiredTrainingHours, double attendedTrainingHours);
	double getMonthlyBonus() const;
	double getRequiredTrainingHours() const;
	double getAttendedTrainingHours() const;
	void setMonthlyBonus(double value);
	void setRequiredTrainingHours(double value);
	void setAttendedTrainingHours(double value);
	void print(bool showRole = true) const;
};


#endif