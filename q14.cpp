#include<iostream>
using namespace std;
int main()
{
    int a,b;
    char sign;

    do
    {
    cout<<endl;
    
    cout<<"Enter the operator or 0 for exit ";
    cin>>sign;

    cout<<"Enter two numbers ";
    cin>>a;
    cin>>b;

    switch(sign)
    {
        case '+':
        cout<<a+b;
        break;
        case '-':
        cout<<a-b;
        break;
        case '/':
        cout<<a/b;
        break;
        case '*':
        cout<<a*b;
        break;
        case '0':
        cout<<"Exiting...";
        break;
        default:
        cout<<"Invalid";
        break;
    }
    } while (sign!='0');
    
    

    return 0;
}