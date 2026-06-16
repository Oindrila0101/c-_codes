#include<iostream>
using namespace std;
int main()
{
    int n1,n2,div,rem;
    cout<< "enter the dividend=";
    cin>> n1;
    cout<< "enter the divisor=";
    cin>> n2;
    div=n1/n2;
    rem=n1%n2;
    cout<< "the result is="<< div;
    cout<< "the reminder is="<< rem;
    return 0;
}
