#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<< "enter the year";
    cin>> n;
    if(n%400==0)
    {
        cout<< "the year is leapyear";
    }
    else if(n%4==0)
    {
        cout<< "the year is leapyear";
    }
    else if(n%100==0)
    {
        cout<< "the year is not leapyear";
    }
    else
    {
        cout<< "the year is not leapyear";
    }
    return 0;
}
