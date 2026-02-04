#include<iostream>
using namespace std;
int main()
{
    int s1,s2,s3;
    cout<<"Enter the score of first player";
    cin>>s1;
    cout<<"Enter the score of second player";
    cin>>s2;
    cout<<"Enter the score of third player";
    cin>>s3;

    if(s1>s2 && s1>s3)
    {
        cout<<"First player is the winner";
    }
    else if(s2>s1 && s2>s3)
    {
        cout<<"second player is the winner";
    }
    else
    {
        cout<<"third player is the winner";
    }

    return 0;
}