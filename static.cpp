#include<iostream>
using namespace std;

class employe
{
    int empid;
    static int count;

    public :
    void setdata()
    {
        cout<< " Enter the employ id : ";
        cin >> empid;
        count++;
        cout<<endl;
    }

    void getdata()
    {
        cout<< " The employe id is : "<<empid<<endl;
    }
    static void getcount()
    {
        cout<<" The employe count is : "<<count<<endl;
    }
};

int employe :: count; // default value is 0

int main()
{
    employe raju,rohan,avik;
    raju.setdata();
    raju.getdata();
    raju.getcount();

    rohan.setdata();
    rohan.getdata();
    rohan.getcount();

    avik.setdata();
    avik.getdata();
    avik.getcount();

    return 0;
}