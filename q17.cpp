#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int num , sum=0;

    cout<<"enter the number";
    cin>>num;

    for(int i=1;i<num;i++)
    {
        if(num%i==0)
        {
            sum=sum+i;
        }
    }
    if(sum==num)
    {
        cout<<"Perfect number"<<endl;
    }
    else
    {
        cout<<"Not a perfect number"<<endl;
    }

    int lastDigit,digit=0  , copy=num;
    double sum2=0;
    
    while(copy!=0)
    {
        copy=copy/10;
        digit++;
    }

    int check=num;
    while(check!=0)
    {
        lastDigit=check%10;
        sum2=sum2+pow(lastDigit,digit);
        check=check/10;
    }

    if((int)sum2==num)
    {
        cout<<"Armstrong number";
    }
    else
    {
        cout<<"Not an armsstrong number";
    }

    return 0;
}