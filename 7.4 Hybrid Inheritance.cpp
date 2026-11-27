#include<iostream>
using namespace std;

class A{
    public:
        void showA(){
            cout<<"CLASS A";
        }
};

class B: virtual public A
{
    public:
        void showB(){
            cout<<"\nCLASS B";
        }
};

class C: virtual public A
{
    public:
        void showC(){
            cout<<"\nCLASS C";
        }
};

class D: public B,public C
{
    public:
        void showD(){
            cout<<"\nCLASS D";
        }
};

int main(){
    D obj;
    obj.showA();
    obj.showB();
    obj.showC();
    obj.showD();

    return 0;
}
