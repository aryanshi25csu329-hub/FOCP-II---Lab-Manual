#include<iostream>
using namespace std;
int main()
{
    char input;

    cout<<"Enter the character";
    cin>>input;

    if(input>='0' && input<='9')
    {
        cout<<"Number";
    }
    else if(input=='a' || input=='e' || input=='i' || input=='o' || input=='u' || input=='A' || input=='E' || input=='I' || input=='O' || input=='U')
    {
        cout<<"Vowel";
    }
    else if((input>='a' && input<='z')||(input>='A' && input<='Z'))
    {
        cout<<"Consonent";
    }
    else{
        cout<<"Special character";
    }

    return 0;
}