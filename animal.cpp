#include<iostream>
using namespace std;

class animal
{
    private : 
     string name;
     int age;
    public :
       int legs;
       string sound;
    void setdata(string n , int a)
    {
        name = n;
        age = a;
    }
    void getdata()
    {
        cout<<"Animal name : "<<name<<endl;
        cout<<"Animal age : "<<age<<endl;
        cout<<"No of legs : "<<legs<<endl;
        cout<<"Animal sound : "<<sound<<endl;
    }   
};
/*void animal :: setdata(string n , int a )
{
    name =n;
    age =a;
}*/

int main()
{

    animal dog;
    dog.legs = 4;
    dog.sound = "gau gau";
    dog.setdata("Tommy",10);
    dog.getdata();
    return 0;
}