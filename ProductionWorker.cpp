#include "ProductionWorker.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

using namespace std;

int ProductionWorker::checkedShift(int value) {

    if (value != 1 && value != 2)
        throw invalid_argument(
            "Shift must be 1 or 2.");

    return value;
}

double ProductionWorker::checkedRate(double value) {

    if (!isfinite(value) || value < 0.0)
        throw invalid_argument(
            "Hourly rate must be nonnegative.");

    return value;
}

ProductionWorker::ProductionWorker(const string& name, const string& id, const string& date, int workerShift, double rate) : Employee(name, id, date), shift(checkedShift(workerShift)), hourlyRate(checkedRate(rate)) {}

int ProductionWorker::getShift() const {
    return shift;
}

double ProductionWorker::getHourlyRate() const {
    return hourlyRate;
}

void ProductionWorker::setShift(int value) {
    shift = checkedShift(value);
}

void ProductionWorker::setHourlyRate(double value) {
    hourlyRate = checkedRate(value);
}

void ProductionWorker::print(bool showRole) const {

    Employee::print(false);

   cout << "Shift: "
        << (shift == 1 ? "Day 1" : "Night 2")
        << '\n';

    cout << "Hourly rate: $" << hourlyRate << '\n';

    if (showRole)
        cout << "Role: Production Worker\n";
}