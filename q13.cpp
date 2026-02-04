#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int a,b,c;
    float r1,r2;

    cout<<"Enter coefficient of x sq";
    cin>>a;
    cout<<"Enter coefficient of x ";
    cin>>b;
    cout<<"Enter constant";
    cin>>c;

    r1=(b+sqrt((b*b) - (4*a*c) ))/2*a;
    r2=(b-sqrt((b*b) - (4*a*c) ))/2*a;

    cout<<r1<<endl;
    cout<<r2;

    return 0;
}