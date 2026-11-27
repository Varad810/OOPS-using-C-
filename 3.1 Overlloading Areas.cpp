#include<iostream>
using namespace std;

class Area
{
    public :
        float area(float side)
        {
            return side*side;
        }
        float area(float lenght,float width)
        {
            return lenght*width;
        }
        float area(float base,float height,int x)
        {
            return 0.5*base*height;
        }
        float area(float radius,int x)
        {
            return 3.14*radius*radius;
        }
};

int main()
{
    Area a;
    cout<<"area of square= "<<a.area(5)<<endl;
    cout<<"area of rectangle= "<<a.area(10.0f,5.0f)<<endl;
    cout<<"area of triangle= "<<a.area(10.0f,6.0f,1)<<endl;
    cout<<"area of circle= "<<a.area(7.0f,1)<<endl;
    return 0;
}
