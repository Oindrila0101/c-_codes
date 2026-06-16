#include<iostream>
using namespace std;
int main()
{
    int n,rem=0,sum=0,temp;
    cout<< "enter any number=";
    cin>> n;
    temp=n;
    while(n!=0)
    {
        rem=n%10;
        sum=sum+(rem*rem);
        n=n/10;
        
    }
    if(temp==1)
    {
        cout<< "the number is a happy number";
    }
    else
    {
        cout<< "the number is not a happy number";
    }
    return 0;
}