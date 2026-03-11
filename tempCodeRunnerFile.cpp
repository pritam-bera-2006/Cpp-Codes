#include<iostream>
using namespace std;
class counter
{
   private :
   int value;
   public:
   counter(int v=0)
   {
     value = v;
   }
   counter operator++()
   {
        ++value;
        return *this ;
   }
   counter operator++(int)
   {
     counter temp = *this;
     value++;
     return temp;
   }
   void display()
   {
      cout<< "value : "<<value<<endl;
   }
};


int main()
{

counter c1(5);
cout<<"Initial : ";
c1.display();
cout<< "After prefix : ";
(++c1).display();
cout<<"After postfix : ";
(c1++).display();
cout<<"Final value : ";
c1.display();
   return 0;
}