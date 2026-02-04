#include<iostream>
using namespace std;
int main()
{
    int year;
    cout<<"Enter the year";
    cin>>year;

    if(year%400 == 0)
    {
        cout<<"LEAP YEAR";
    }
    else
    {
        cout<<"NOT A LEAP YEAR";
    }
    return 0;
}
