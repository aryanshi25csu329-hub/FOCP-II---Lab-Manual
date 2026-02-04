#include<iostream>
using namespace std;
int main()
{
    int n , max , num;

    cout<<"Enter the number of entries: ";
    cin>>n;

    cout<<"Enter the numbers: ";

    cin>>num;
    max=num;

    for(int i=1;i<n;i++)
    {
        cin>>num;
        if(num>max)
        {
            max=num;
        }

    }

    cout<<"MAXIMUM = "<<max;
    return 0;
}