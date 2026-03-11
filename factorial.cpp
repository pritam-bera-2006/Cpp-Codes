//recursive method of factorial and fibonacci 

#include<iostream>
using namespace std;

int factorial(int a )
{
    if(a<=1)
    {
        return 1;
    }
    return a * factorial(a - 1);
}

int fib(int a )
{
    if(a<=1)
    {
        return 1;
    }
     return fib(a-2)+fib(a-1);
}

int main()
{
    int x;
    cout<<"Enter the value : ";
    cin>>x;
    cout<<"The factorial of the number "<< x << " is : "<<factorial(x)<<endl;
    cout<<"The fib of the number "<< x << " is : "<<fib(x);
    return 0;
}
