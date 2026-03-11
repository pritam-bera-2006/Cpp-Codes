#include<iostream>
#include<string>
using namespace std;
  class teacher {
   private :
   double salary;
   public :
   //protected :
        string name;
        string dept;
        string subject;
        
   void changedept(string newdept)
        {
            dept=newdept;
        } 
        //getter
    void setsalary(float s){
        s=salary;}
        //setter
    double getsalary(){
        return salary; }       
  };
int main()
{
    teacher t1;
    t1.name ="PRITAM";
    t1.dept ="cs";
    t1.subject ="oop";
    t1.setsalary(25000);
cout<<t1.name<<endl;
cout<<t1.getsalary()<<endl;
cout<<t1.dept<<endl;
return 0;

}