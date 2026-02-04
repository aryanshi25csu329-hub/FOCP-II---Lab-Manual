#include<iostream>
using namespace std;
int main()
{
    int price,items,total;
    float amount;

    cout<<"Enter the number of items and price of each item ";
    cin>>items;
    cin>>price;
    total=price*items;

    if(items>1000)
    {
        amount=total-total*0.1;
    }
    else
    {
        amount=total;
    }

    cout<<"Your total = "<<amount;
    return 0;
}