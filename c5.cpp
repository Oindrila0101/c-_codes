#include<iostream>
using namespace std;
int main()
{
    int n1,n2,temp;
    cout<< "enter the first number=";
    cin>> n1;
    cout<< "enter the second number=";
    cin>> n2;
    temp=n1;
    n1=n2;
    n2=temp;
    cout<< "the number are="<<n1     <<n2;
    return 0;
}
