#include<iostream>
using namespace std;

/*void swap(int* a, int* b)
{
    int temp = *a;
    * a = * b;
    * b = temp;
}

int main()
{
    int x=6 ,y=8;
    cout<<"The value of x is : "<<x <<"\tThe value of y is : "<< y <<endl;
    swap(&x,&y);
    cout<<"The value of x is : "<<x <<"\tThe value of y is : "<< y <<endl;
    return 0;
}*/
void swap(int &a, int &b)
{
    int temp = a;
     a =  b;
     b = temp;
}
int main()
{
    int x=6 ,y=8;
    cout<<"The value of x is : "<<x <<"\tThe value of y is : "<< y <<endl;
    swap(x,y);
    cout<<"The value of x is : "<<x <<"\tThe value of y is : "<< y <<endl;
    return 0;
}
