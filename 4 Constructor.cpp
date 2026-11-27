#include <iostream>
#include <string>
using namespace std;

class Employee {
    int empId;
    string name;
    float salary;

public:
    Employee() {
        empId = 1001;
        name = "Rahul";
        salary = 35000;
    }

    void display() {
        cout << "Employee ID: " << empId << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee e1;
    e1.display();
    return 0;
}


