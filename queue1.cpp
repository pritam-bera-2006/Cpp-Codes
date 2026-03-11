#include<iostream>
using namespace std;
#define Max 5
struct queueoperation
{
    int data[Max];
    int rear;
    int front;
    void initialize()
    {
        front=0;
        rear=-1;
    }
    ~queueoperation()
    {
       cout<<"queue object destroyed "; 
    }
    int isempty()
    {
        return front>rear;
    }
    int isfull()
    {
        return rear==Max-1;
    }
    void enqueue(int value)
    {
        if(isfull())
        {
            cout<<"queue is full, data cannot insert"<<endl;
            return;
        }
        else
        {
            data[++rear]=value;
            cout<<"value inserted : "<<value<<endl;
        }
    }
    void dequeue()
    {
        if(isempty())
        {
            cout<<"queue is empty,data cannot delete "<<endl;
            return;
        }
        else
        {
            cout<<"value deleted : "<<data[front++];
        }

    }
    void display()
    {
        if(isempty())
        {
            cout<<"queue is empty,data cannot delete "<<endl;
            return;
        }
        else{
            cout<<"queue elements : ";
            for(int i=front; i<=rear; i++)
            {
                cout<<data[i]<<" ";
            }
        }
    }

};
int main()
{

    queueoperation q;
    int choice,value;
     q.initialize();
    while(1)
    {
        cout<<"\n1. push \n2. pop \n3. display \n4. isfull \n5. isempty \n6. exit";
        cout<<"\nEnter your choice : ";
        cin>>choice;
        switch(choice)
        {
            case 1:
                cout<<"Enter the value : ";
                cin>>value;
                q.enqueue(value);
                break;
            case 2: 
                q.dequeue();
                break;
            case 3: 
                q.display();
                break;
            case 4:
                if(q.isfull())
                {
                    cout<<"Queue is full";
                }        
                else
                {
                    cout<<"queue is not full";
                }
                break;
            case 5: 
                if(q.isempty())
                {
                    cout<<"queue is empty";
                }    
                else
                {
                    cout<<"queue is not empty";
                }
                break;
            case 6:
                cout<<"Exiting programme ....." ;
                return 0;
            default :
                 cout<< "Invalid choice";
                 break;

        }

    }

    return 0;
}