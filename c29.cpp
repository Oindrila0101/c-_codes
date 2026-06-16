#include<iostream>
using namespace std;
int main()
{
    int n,i,j;
    cout<<"enter the number=";
    cin>>n;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if((i==2 || i==3) && (j==1 || j==4))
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
}




