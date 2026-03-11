#include<iostream>
#include<bitset>
using namespace std;
int main()
{
    cout<<" Enter the number : ";
    int n;
    cin>>n;
    int ts=2*n-1;
    for(int i=0;i<ts;i++)
    {
        int sp=(i<n)?i:ts-i-1;
        int start=(i<n)?i+1:ts-i;
        for(int j=0;j<=sp;j++)
        {
            cout<<" ";
        }
        for(int i=start;i<=n;i++)
        {
            cout<<i;
        }
        for(int i=n-1;i>=start;i--)
        {
            cout<<i;
        }
        cout<<endl;
    }
}
