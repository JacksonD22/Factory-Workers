#include "TeamLeader.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

using namespace std;

double TeamLeader::checkedNonnegative(double value, const string& fieldName) {
	if (!isfinite(value) || value < 0)
		throw invalid_argument("Must be <= 0");
	return value;
}

TeamLeader::TeamLeader(const string& name, const string& id, const string& date, int shift, double rate, double bonus, double required, double attended) : ProductionWorker(name, id, date, shift, rate), monthlyBonus(checkedNonnegative(bonus, "Monthly bonus")), requiredTrainingHours(checkedNonnegative(required, "Required training hours")), attendedTrainingHours(checkedNonnegative(attended, "Attended training hours")) {}

double TeamLeader::getMonthlyBonus() const {
	return monthlyBonus;
}

double TeamLeader::getRequiredTrainingHours() const {
	return requiredTrainingHours;
}

double TeamLeader::getAttendedTrainingHours() const {
	return attendedTrainingHours;
}

void TeamLeader::setMonthlyBonus(double value) {
	monthlyBonus = checkedNonnegative(value, "Monthly bonus");
}

void TeamLeader::setRequiredTrainingHours(double value) {
	requiredTrainingHours = checkedNonnegative(value, "Required training hours");
}

void TeamLeader::setAttendedTrainingHours(double value) {
	attendedTrainingHours = checkedNonnegative(value, "Attended training hours");
}

void TeamLeader::print(bool showRole) const {

	ProductionWorker::print(false);

	cout << "Monthly bonus: $" << monthlyBonus << endl;
	cout << "Required training hours: " << requiredTrainingHours << endl;
	cout << "Attended training hours: " << attendedTrainingHours << endl;

	if (showRole)
		std::cout << "Role: Team Leader" << endl;
}