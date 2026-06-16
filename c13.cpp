#include<iostream>
using namespace std;
int main()
{
    int n1,n2;
    cout<< "enter the first number=";
    cin>> n1;
    cout<< "enter the second number=";
    cin>> n2;
    if(n1>n2)
    {
        cout<< "the number is greater";
    }
    else if(n1<n2)
    {
        cout<< "the number is smaller";
    }
    else
    {
        cout<< "wrong input";
    }
    return 0;
}