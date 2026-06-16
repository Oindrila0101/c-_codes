#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<< "enter the number=";
    cin>> n;
    if(n>=1)
    {
        cout<< "the number is positive";
    }
    else if(n<1)
    {
        cout<< "the number is negative";
    }
    else if(n==0)
    {
        cout<< "the number is zero";
    }
    else
    {
        cout<< "wrong input!!!";
    }
    return 0;
}