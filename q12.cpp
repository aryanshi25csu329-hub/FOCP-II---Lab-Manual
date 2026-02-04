#include<iostream>
using namespace std;
int main()
{
    int s1,s2,s3;

    cout<<"Enter the three sides of the triangle";
    cin>>s1;
    cin>>s2;
    cin>>s3;

    if(s1==s2 && s2==s3)
    {
        cout<<"Equilateral triangle";
    }
    else if(s1!=s2 && s1!=s3)
    {
        cout<<"Scalene triangle";
    }
    else
    {
        cout<<"Isosceles triangle";
    }

    return 0;
}