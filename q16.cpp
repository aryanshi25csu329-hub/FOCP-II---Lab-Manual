#include<iostream>
using namespace std;
int main()
{
    int num , flag=0;

    cout<<"Enter the number ";
    cin>>num;

    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            flag=1;
            break;
        }
    }

    if(flag==0)
    {
        cout<<"prime number";
    }
    else
    {
        cout<<"not a prime number";
    }

    return 0;
}