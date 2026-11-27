#include <iostream>
using namespace std;

class student
{
public:
    int rollno;
    char name[30];
    char num[15];

    void getdata()
    {
        cout << "Enter the student name: ";
        cin >> name;

        cout << "Enter the student mobile number: ";
        cin >> num;

        cout << "Enter the student roll number: ";
        cin >> rollno;
    }

    void display()
    {
        cout << "\nStudent Details" << endl;
        cout << "Roll No: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Phone Number: " << num << endl;
    }
};

int main()
{
    student s1;
    s1.getdata();
    s1.display();

    return 0;
}
