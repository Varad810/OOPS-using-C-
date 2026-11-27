#include<iostream>
using namespace std;

class grandFather{
    public:
        void GFproperty(){
            cout<<"Grand Fathers property";
        }
};

class Father: public grandFather
{
    public:
        void Fproperty(){
            cout<<"\nFathers Property";
        }
};

class Child:public Father
{
    public:
        void Cproperty(){
            cout<<"\nChild property";
        }
};

int main(){
    Child c;
    c.GFproperty();
    c.Fproperty();
    c.Cproperty();

    return 0;
}
