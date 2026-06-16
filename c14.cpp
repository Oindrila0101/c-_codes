#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n,rev=0,rem,sum=0,temp;
    cout<< "enter the number=";
    cin>> n;
    while(n!=0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
        sum=sum+rem;

    }
    cout<< "the number is="<<sum;
    if(sum%2==0)
    {
        cout<< sqrt(sum  );
    }
    else
    {
        cout<< pow(n,5);
    }
    return 0;
}
