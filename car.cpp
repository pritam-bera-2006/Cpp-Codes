#include<iostream>
#include<string.h>
using namespace std;
class car
{
    string company;
    string model;
    int year;
    public : 
    car(string c, string m, int y)
    {
        company=c;
        model=m;
        year=y;
    }
    string getcompany()
    {
        return company;
    }
    string getmodel()
    {
        return model;
    }
    int getyear()
    {
        return year;
    }
};
int main()
{
    string company;
    string model;
    int year;
    cout<<"ENTER COMPANY NAME : ";
    getline(cin , company);
    cout<< "ENTER MODEL NAME : ";
    getline(cin, model);
    cout<<"ENTER THE YEAR : ";
    cin>>year;
    car mycar(company, model, year);
    cout<<"\ncar details : \n "<<endl;
    cout<<"Company : "<<mycar.getcompany()<<endl;
    cout<<"Model : "<<mycar.getmodel()<<endl;
    cout<<"Year : "<<mycar.getyear()<<endl;
    
    return 0;
}