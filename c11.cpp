#include<iostream>
using namespace std;
int main()
{
    string str;
    cin>> str;
    int count=0;
    for(char c:str)
    {
        count++;
    }
    cout<< "the number is= " <<count;
    return 0;
}