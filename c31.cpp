#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter the number=";
    cin>>n;
    int i,j;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if(i==2 || i==4)
            {
                cout<<"_";
            }
            else
            {
                cout<<"*";
            }
        }
        cout<<endl;
    }
    return 0;
}