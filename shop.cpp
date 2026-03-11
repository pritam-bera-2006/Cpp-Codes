/*🔹 Advanced Level
	5.	Shopping Cart
Write a class Cart with:

	•	Data: itemName, price
	•	Static variable: totalBill
	•	Static function: showTotalBill() → print total amount of all items.*/

#include<iostream>
#include<string>
using namespace std;

class cart
{
   string itemname[100];
   int price[100];
   int counter = 0;
   static int totalbill;
   
   public : 

   void setdata()
   {
     cout<< " Enter the itemname : ";
     cin>>itemname[counter];
     cout<<"Enter the item price : ";
     cin>> price[counter] ;
     totalbill += price[counter];
     counter++;
   }

   void getdata(){
    for(int i = 0 ; i<counter ; i++){
    cout<<" Item name is : "<<itemname[i]<<endl;
    cout<<" Item price is : "<<price[i]<<endl;}
   }

   static void showtotalbill()
   {
     cout<< "Total bill is : "<<totalbill<<endl;
   }
};
int cart :: totalbill;  //default value take 0

int main()
{
    cart good;
    int n;
    cout<<"Enter the shoping choice : ";
    cin>>n;
   for( int i=0; i<n; i++)
   {
     good.setdata();
   }
   good.getdata();
   good.showtotalbill();
    return 0;
}