#include<iostream>
using namespace std;

class Father{
    public:
        void showFather()
        {
            cout<<"This is Father class"<<endl;
        }
};

class child:public Father
{
    public:
        void showChild()
        {
            cout<<"This is Child class"<<endl;
        }
};

int main(){
    child c;
    child *ptr = &c;
    ptr->showFather();
    ptr->showChild();
    return 0;
}
