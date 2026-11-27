#include<iostream>
using namespace std;

class Demo
{
    public:
        Demo()
        {
            cout<<"constructor is executed"<<"\n";
        }
        ~Demo()
        {
            cout<<"destructor is executed"<<"\n";
        }
};

int main()
{
    cout<<"creating object...."<<"\n";
    Demo();
    cout<<"object is being used"<<"\n";
    cout<<"end of main()";
    return 0;
}
