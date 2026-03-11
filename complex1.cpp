//Passing Objects as Function Arguments in C++


#include<iostream>
using namespace std;

class complex1
{
   int a;
   int b;

   public  :

   void setdata(int v1 , int v2)
   {
      a=v1;
      b=v2;
   }

   void setbysum(complex1 o1, complex1 o2)
   {
      a = o1.a + o2.a;
      b = o1.b + o2.b;
   }

   void print()
   {
     cout<<"Your complex number is : "<<a<<" + "<<b<<"i"<<endl;
   }
};

int main()
    {
        complex1 c1,c2,c3;
        c1.setdata(1,2);
        c1.print();

        c2.setdata(3,4);
        c2.print();

        c3.setbysum(c1,c2);
        c3.print();
        return 0;
    }
