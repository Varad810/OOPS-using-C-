#include<iostream>
using namespace std;

class Student{
    public:
        int rollNo;
        string name;

        void display()
        {
            cout<<"Roll No.:- "<<rollNo<<endl;
            cout<<"Name:- "<<name<<endl;
        }
};

int main(){
    Student S;

    S.rollNo = 70;
    S.name = "Varad";

    Student *ptr = &S;
    ptr->display();

    return 0;
}
