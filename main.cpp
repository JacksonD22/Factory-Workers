#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"
#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <limits>

using namespace std;

int main() {
    cout << fixed << setprecision(2);

    //Create all five objects.
    Employee employee("Maya Chen", "E101", "2024-04-15");
    ProductionWorker dayWorker("Arun Patel", "E102", "2023-09-02", 1, 22.50);
    ProductionWorker nightWorker("Luis Rivera", "E103", "2022-08-10", 2, 25.75);
    ShiftSupervisor supervisor("Kai Brooks", "E104", "2020-01-05", 61000, 3500);
    TeamLeader leader("Nia Lewis", "E105", "2021-03-18", 1, 28, 450, 20, 14);


    //Display employees.
    employee.print();
    cout << "\n Day worker \n";
    dayWorker.print();
    cout << "\n Night worker \n";
    nightWorker.print();
    cout << "\n Supervisor \n";
    supervisor.print();
    cout << "\n Team leader \n";
    leader.print(); cout << endl; 


    //Getters and setters.
    cout << "Employee name: " << employee.getName() << '\n';
    employee.setName("Maya Chen-Smith");
    cout << "Updated name: " << employee.getName() << '\n';
    cout << "Worker rate: " << dayWorker.getHourlyRate() << '\n';
    dayWorker.setHourlyRate(23.00);
    cout << "Updated rate: " << dayWorker.getHourlyRate() << '\n';
    cout << "Supervisor salary: " << supervisor.getAnnualSalary() << '\n';
    supervisor.setAnnualSalary(62000);
    cout << "Updated salary: " << supervisor.getAnnualSalary() << '\n';
    cout << "Team leader bonus: " << leader.getMonthlyBonus() << '\n';
    leader.setMonthlyBonus(500);
    cout << "Updated bonus: " << leader.getMonthlyBonus() << '\n'; cout << endl;


    //Function hiding.
    dayWorker.print();
    dayWorker.Employee::print();
    leader.print();
    leader.ProductionWorker::print(); cout << endl;


    //Valid boundary values.
    ProductionWorker zeroRate("Zero Rate", "B101", "2024-01-01", 1, 0);
    ShiftSupervisor zeroPay("Zero Pay", "B102", "2024-01-01", 0, 0);
    TeamLeader extraTraining("Extra Training", "B103", "2024-01-01",2, 0, 0, 1, 3);
    cout << "Zero hourly rate accepted: " << zeroRate.getHourlyRate() << '\n';
    cout << "Zero salary accepted: "<< zeroPay.getAnnualSalary() << '\n';
    cout << "Attended hours can exceed required hours: " << extraTraining.getAttendedTrainingHours() << " > " << extraTraining.getRequiredTrainingHours() << '\n';
    cout << endl;

    //Invalid values.
    try {
        Employee bad("   ", "E200", "2024-01-01");
    }
    catch (const invalid_argument&) {
        cout << "Blank employee name rejected.\n";
    }

    try {
        ProductionWorker badShift(
            "Bad Shift", "E201", "2024-01-01", 3, 10);
    }
    catch (const invalid_argument&) {
        cout << "Shift 3 rejected.\n";
    }

    try {
        ProductionWorker badRate(
            "Bad Rate", "E202", "2024-01-01", 1, -5);
    }
    catch (const invalid_argument&) {
        cout << "Negative hourly rate rejected.\n";
    }

    try {
        ProductionWorker badInfinity(
            "Bad Rate", "E203", "2024-01-01", 1,
            numeric_limits<double>::infinity());
    }
    catch (const invalid_argument&) {
        cout << "Infinite hourly rate rejected.\n";
    }

    try {
        ShiftSupervisor badSalary(
            "Bad Salary", "E204", "2024-01-01", -1, 0);
    }
    catch (const invalid_argument&) {
        cout << "Negative supervisor salary rejected.\n";
    }

    try {
        ShiftSupervisor badBonus(
            "Bad Bonus", "E205", "2024-01-01", 1000, -1);
    }
    catch (const invalid_argument&) {
        cout << "Negative supervisor bonus rejected.\n";
    }

    try {
        TeamLeader badLeader(
            "Bad Leader", "E206", "2024-01-01",
            1, 10, -1, 5, 2);
    }
    catch (const invalid_argument&) {
        cout << "Negative team leader bonus rejected.\n";
    }

    try {
        TeamLeader badHours(
            "Bad Hours", "E207", "2024-01-01",
            1, 10, 5, -1, 2);
    }
    catch (const invalid_argument&) {
        cout << "Negative training hours rejected.\n";
    }
    cout << endl;

    //Rejected setter does not change the old value.

    double oldRate = dayWorker.getHourlyRate();

    try {
        dayWorker.setHourlyRate(-10);
    }
    catch (const invalid_argument&) {
        cout << "Bad setter value rejected.\n";
    }
    cout << "Rate stayed the same: " << (dayWorker.getHourlyRate() == oldRate ? "YES" : "NO") << '\n';

    return 0;
}