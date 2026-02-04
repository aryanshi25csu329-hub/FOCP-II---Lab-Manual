#include<iostream>
using namespace std;
int main()
{
    int upper,lower,f;
    cout<<"Enter the lower limit of range";
    cin>>lower;

    cout<<"enter the upper limit of range";
    cin>>upper;

    for(int i=lower;i<=upper;i++)
    {
        f=1;
        for(int j=2;j<i;j++)
        {
            if (i%j==0)
            {
                cout<<i<<" is not a prime number"<<endl;
                f=0;
                break;
            }
            
        }
        if(f==1)
        {
            cout<<i<<" is a prime number"<<endl;
        }
    }

    return 0;
}