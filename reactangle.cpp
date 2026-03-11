#include<iostream>
using namespace std;
class reactangle
{
  float length;
  float breath;
  public :
  void initialize()
  {
    length = 0.0;
    breath = 0.0;
  }
  void setdata(float l , float b)
  {
     length=l;
     breath=b;
  }
   float Area()
   {
     float area = length * breath ;
       return area;
   }
   float Parameter()
   {
     float parameter = 2 * (length+breath);
      return parameter;
   }
};

int main()
{
   reactangle r;
   float l,b;
   r.initialize();
   r.setdata(l,b);
   cout<<" Enter the length of reactangle : ";
   cin>>l;
   cout<<" Enter the breath of reactangle : ";
    cin>>b;
    r.setdata(l,b);
    cout<<" The area of reactangle is  : "<<r.Area()<<endl;
    cout<< "The parameter of the reactangle is : "<<r.Parameter()<<endl;

    return 0;
}