//nesting of function in c++

#include<iostream>
#include<string>
using namespace std;
class binary
{
    string s;
    public :
       void read();
       void chk_binary();
       void ones_com();
       void display();

};     

 void binary :: read()
{
    cout<<"\tEnter a binary number : ";
    cin>>s;
}
void binary :: chk_binary()
{
    for(int i=0; i<s.length();i++)
    {
        if(s.at(i)!='0' && s.at(i)!='1')
        {
            cout<<" Incorrect binary number ";
            exit(0);
        }
    }
  cout<<"\tcorrect binary number : "<<s;
    
}
void binary :: ones_com()
{
    chk_binary(); // nested function
    cout<<"\n\tComplementary binary number is :";
    for(int i=0;i<s.length(); i++)
    {
    if(s.at(i)=='0')
    {
        s.at(i)='1';
    }
    else
    {
        s.at(i)='0';
    }
    }
}

void binary :: display()
{
    for(int i=0;i<s.length(); i++)
    {
        cout<<s.at(i);
    }
    cout<<endl;
}

int main()
{
  binary b;
  b.read();
  // b.chk_binary(); // command out for nested function
  //b.display();
  b.ones_com();
  b.display();


    return 0;
}