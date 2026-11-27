#include<iostream>
using namespace std;

class Test
{
    private:
        int*ptr;

    public:
        Test()
        {
            ptr = new int(10);
            cout<<"Memory allocated\n";
            cout<<*ptr<<"\n";
        }
        ~Test()
        {
            delete ptr;
            cout<<"Memory released";
        }
};

int main(){
    Test obj;
    return 0;
}
