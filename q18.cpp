#include<iostream>
using namespace std;
int main()
{
    int num,rev=0,lastDigit;

    cout<<"Enter ypu ID ";
    cin>>num;

    int copy=num;

    while(copy!=0)
    {
        lastDigit=copy%10;
        rev=rev*10+lastDigit;
        copy=copy/10;
    }

    if(rev==num)
    {
        cout<<"Your ID is palindrome";
    }
    else
    {
        cout<<"Your ID is not palindrome";
    }

    return 0;
}