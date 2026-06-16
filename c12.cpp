#include<iostream>
using namespace std;
int main()
{
    int n,rem,rev=0,temp,sum=0;
    cout<< "enter the number=";
    cin>> n;
    temp=n;
    while(n!=0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
        sum=sum+rem;
    }
    cout<< "sum="<<sum;
    if(temp==rev)
    {
        cout<< "\nthe number is palindrome";
    }
    else
    {
        cout<< "the number is not palindrome";
    }
    return 0;
}







    