#include<iostream>
using namespace std;
int main()
{
    int n,n1=0,n2=1,temp;
    cout<< "enter the number=";
    cin>> n;
    for(int i=0;i<n;i++)
    {
        temp=n1+n2;
        n1=n2;
        n2=temp;
    }
    cout<< "fibonacci series="<<temp;
    return 0;

}
