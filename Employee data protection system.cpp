#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

class Employee {
private:
    string name;
    string employeeId;
    double basicSalary;

public:
    void setEmployeeDetails(const string& empName, const string& id, double salary) {
        name = empName;
        employeeId = id;
        basicSalary = (salary >= 0.0) ? salary : 0.0;
    }

    // Net salary includes a 10% allowance
    double calculateSalary() const {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails() const {
        cout << fixed << setprecision(2);
        cout << "\n--- Employee Details ---\n";
        cout << "Name        : " << name << "\n";
        cout << "Employee ID : " << employeeId << "\n";
        cout << "Basic Salary: " << basicSalary << "\n";
        cout << "Net Salary  : " << calculateSalary() << "\n";
        cout << "------------------------\n";
    }
};

int main() {
    Employee emp;
    emp.setEmployeeDetails("Daniel Mwangi", "EMP-409", 40000.00);
    emp.displayEmployeeDetails();

    return 0;
}