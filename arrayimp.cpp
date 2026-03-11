#include<iostream>
using namespace std;

class shop
{
   int itemid[100];
   int itemprice[100];
   int counter;
   public : 
   void initialcounter()
   {
     counter = 0;
   }

   void setprice()
   {
      cout<< "Enter the item id  : ";
      cin>> itemid[counter];
      cout<< " Enter the item price : ";
      cin>> itemprice[counter];
      counter++ ;
   }

   void displayprice()
   {
    for(int i = 0 ; i<counter ; i++){
     cout << "The price of your item with id  "<<itemid[i]<< " is "<<itemprice[i]<<endl;}
   }
};

int main()
{
    shop habib;
    habib.initialcounter();
    int n;
    cout<< "How many items do you want to add : ";
    cin>> n;
    for( int i = 0 ; i < n ; i++)
    {
        habib.setprice();
    }
    habib.displayprice();
    return 0;
}
