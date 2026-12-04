 
#include <iostream>
#include <vector>
#include <string>
using namespace std;
 
class Employee {
public:
    int id;
    string name;
    double salary;
 
    Employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
    }
};
 
class EmployeeManagement {
private:
    vector<Employee> employees;
 
public:
    void addEmployee(int id, string name, double salary) {
        employees.push_back(Employee(id, name, salary));
        cout << "Employee added successfully!" << endl;
    }
 
    void displayEmployees() {
        cout << "\nEmployee Details:\n";
 
        for (int i = 0; i < employees.size(); i++) {
            cout << "ID: " << employees[i].id << endl;
            cout << "Name: " << employees[i].name << endl;
            cout << "Salary: " << employees[i].salary << endl;
        }
    }
 
    void searchEmployee(int id) {
        for (int i = 0; i < employees.size(); i++) {
            if (employees[i].id == id) {
                cout << "Employee found!" << endl;
                cout << "Name: " << employees[i].name << endl;
                return;
            }
        }
 
        cout << "Employee not found!" << endl;
    }
 
    void calculateAverageSalary() {
        if (employees.empty()) {
            cout << "No employees available to calculate average salary." << endl;
            return;
        }

        double total = 0;
 
        for (int i = 0; i < employees.size(); i++) {
            total += employees[i].salary;
        }
 
        double average = total / employees.size();
 
        cout << "Average Salary: " << average << endl;
    }
};
 
int main() {
    EmployeeManagement manager;
 
    manager.addEmployee(101, "Rahul", 25000);
    manager.addEmployee(102, "Priya", 35000);
    manager.addEmployee(103, "Amit", 45000);
 
    manager.displayEmployees();
    manager.searchEmployee(102);
    manager.calculateAverageSalary();
 
    return 0;
}
 