#include<iostream>
using namespace std;
int main()
{
    int m1,m2,m3;
    float avg;
    for(int i=1;i<=3;i++)
    {
        cout<<"enter marks of "<< i << "student";
        cin>>m1;
        cin>>m2;
        cin>>m3;

        avg=(m1+m2+m3)/3.0;

        cout<<avg;
    }
}