#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<< "enter any number=";
    cin>> n;
    if(n/10==7 || n%7==0)
    {
        cout<< "this number is buzz number";
    }
    else
    {
        cout<< "this number is not buzz number";
    }
    return 0;
}
