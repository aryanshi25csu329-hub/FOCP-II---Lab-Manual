#include<iostream>
using namespace std;
int main()
{
    int num,quantity,price,total;
    float amount;

    cout<<"Enter the item number , quantity and unit prive of the product";

    cin>>num;
    cin>>quantity;
    cin>>price;

    total = quantity*price;
    amount = total - total*0.2;

    cout<<"ITEM NO. - "<<num<<endl<<"QUANTITY - "<<quantity<<endl<<"TOTAL AMOUNT - "<<amount;

    return 0;
}