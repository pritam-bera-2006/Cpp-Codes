#include<iostream>
using namespace std;
#define pi 3.14
class circle
{
    float r;
    public :
    circle()
    {
        r=0.0;
    }
    void setradius(float radius)
    {
        r=radius;
    }
    float area()
    {
        float Area = pi * r * r;
        return Area;
    }
    float circumferance()
    {
        float Circumferance= 2 * pi * r;
        return Circumferance;
    }
};
int main()
{
    circle c;
    float r; 
    cout<<"Enter the radius of the circle : ";
    cin>>r;
    c.setradius(r);
    cout<<"Area of the circle :"<<c.area()<<endl;
    cout<<"Circumferance is : "<<c.circumferance()<<endl;

    return 0;

}