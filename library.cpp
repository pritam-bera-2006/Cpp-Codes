/*🔹 Question 1: Library Books

Create a class Library that stores details of books using arrays.
	•	Data members: bookID[100], bookName[100], bookPrice[100], counter.
	•	Member functions:
	•	initCounter() → initializes counter to 0
	•	addBook() → takes input for book ID, name, and price
	•	displayBooks() → displays all stored books

Task: Input details of n books and display them.*/

#include<iostream>
#include<string>
using namespace std;

class library
{
    int bookid[100];
    string bookname[100];
    int bookprice[100];
    int counter;

    public :

    void initialcounter()
    {
        counter = 0;
    }
    void addbooks();
    void displaybooks();
};

void library :: addbooks()
{
    cout<< " Enter the bookId : ";
    cin>> bookid[counter];
    cout<< " Enter the book name : ";
    cin>> bookname[counter];
    cout<< "Enter the book price : ";
    cin>> bookprice[counter];
    counter++ ;
}

void library :: displaybooks()
    {
        for(int i = 0; i< counter ; i++)
        {
            cout<< " The bookname  : "<<bookname[i]<< "   with id "<<bookid[i]<<"   is "<<bookprice[i]<<endl;
        }
    }

int main()
{
    int n;
    cout<<"Enter the no. of book : ";
    cin>> n;
    library nitdgp;
    nitdgp.initialcounter();
    for(int i=0; i<n ;i++)
    {
        nitdgp.addbooks();
    }
    nitdgp.displaybooks();

    return 0;
}


