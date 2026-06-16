#include<iostream>
using namespace std;
int main()
{
    int n,temp,rem,i,fact,sum=0;
    cout<< "enter any number=";
    cin>> n;
    temp=n;
    while(n!=0)
    {
        rem=n%10;
        fact=1;
        for(i=1;i<=rem;i++)
        {
            fact=fact*i;
        }
        sum=sum+fact;
        n=n/10;
    }
    if(sum==temp)
    {
        cout<< "this number is strong number";
    }
    else
    {
        cout<< "this number is not strong number";
    }
    return 0;
}