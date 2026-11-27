#include<iostream>
#include<string>
using namespace std;

class mobile
{
    public:
        int mobileid;
        string mobileseries;
        float mobileprice;

        void acceptdata()
        {
            cout<<"ENTER THE MOBILE ID:"<<endl;
            cin>>mobileid;

            cout<<"ENTER THE MOBILE SERIES: "<<endl;
            cin>>mobileseries;

            cout<<"ENTER THE MOBILE PRICE: "<<endl;
            cin>>mobileprice;
        }

        void displaydata()
        {
            cout<<"MOBILE ID: "<<mobileid<<endl;
            cout<<"MOBILE SERIES: "<<mobileseries<<endl;
            cout<<"MOBILE PRICE : "<<mobileprice<<endl;
        }
};

int main()
{
    mobile m[5];

    cout<<"ENTER THE MOBILE DETAILS"<<endl;

    for(int i=0;i<5;i++){
        cout<<" enter details of mobile "<<i+1<<endl;
        m[i].acceptdata();
    }

    cout<<"*** THE DETAILS OF MOBILE ARE*** "<<endl;

    for(int i=0;i<5;i++){
        cout<<" The details of mobile "<<i+1<<endl;
        m[i].displaydata();
    }

    return 0;
}
