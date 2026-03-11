#include<iostream>
using namespace std;
#define MAX 5
class stackoperation
{
    int data[MAX];
    int top;
    public :
    void initialize()
    {
        top=-1;
    }
    ~stackoperation()
    {
       cout<<"stack object destroyed "; 
    }
    int isempty()
    {
        if(top==-1)
        return 1; 
        else
        return 0;       
       
    }
    int isfull()
    {
        if(top==MAX-1)
        return 1;
        else
        return 0;
        
    }
    void push(int value)
    {
        if(isfull())
        {
            cout<<"stack is full, cannot insert"<<endl;
        }
        else
        {
            
            data[++top]=value;
            cout<<"value insetered : "<<value<<endl;
        }
    }
    void pop()
    {
        if(isempty())
        {
            cout<<"stack is empty"<<endl;
        }
        else
        {
            cout<<"value poped : "<<data[top--] <<endl;
        }
    }
    void display()
    {
         if(isempty())
        {
            cout<<"stack is empty"<<endl;
        }
        else
        {
             cout<<"stack elements : ";
            for(int i=top; i>=0; i--)
            {
               cout<<data[i]<< " " ;
               
            }
            cout<<endl;
        }
    }
};
int main()
{
    stackoperation s;
    s.initialize();
    int choice,value ;
    while(1)
    {
    cout<<" \n 1. push\n 2. pop\n 3. display\n 4.isempty\n 5.isfull\n 6.exit\n";
    cout<<"Enter your choice : ";
    cin>>choice;
    switch(choice)
    {
        case 1 :
        cout<<"Enter value to push : ";
        cin>>value;
        s.push(value);
        break;
        case 2: 
        s.pop();
        break;
        case 3:
        s.display();
        break;
        case 4:
        if(s.isempty())
        {
            cout<<"stack is empty";
        }
        else
        {
            cout << "stack is not empty ";
        }
        break;
        case 5:
        if(s.isfull())
        {
            cout<<"stack is full";
        }
        else
        {
            cout<<"stack is not full";
        }
        break;
        case 6:
        cout<<"Exiting programme ......";
        return 0;
        default:
        cout<<"invalid choice";
        
    }
    }
    return 0;
}
