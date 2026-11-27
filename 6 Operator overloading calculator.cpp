#include<iostream>
using namespace std;

class number{
    public:
        int value;

        number(int x){
            value = x;
        }

        number operator+(number obj){
            number temp(0);
            temp.value = value + obj.value;
            return temp;
        }

        number operator-(number obj){
            number temp(0);
            temp.value = value - obj.value;
            return temp;
        }

        number operator*(number obj){
            number temp(0);
            temp.value = value * obj.value;
            return temp;
        }

        number operator/(number obj){
            number temp(0);
            temp.value = value / obj.value;
            return temp;
        }

        number operator%(number obj){
            number temp(0);
            temp.value = value % obj.value;
            return temp;
        }
};

int main(){
    number n1(30);
    number n2(10);

    number n3 = n1 + n2;
    number n4 = n1 - n2;
    number n5 = n1 * n2;
    number n6 = n1 / n2;
    number n7 = n1 % n2;

    cout<<"Addition : "<<n3.value<<endl;
    cout<<"Substraction : "<<n4.value<<endl;
    cout<<"Multiplication : "<<n5.value<<endl;
    cout<<"Division : "<<n6.value<<endl;
    cout<<"Modulus : "<<n7.value<<endl;

    return 0;
}
