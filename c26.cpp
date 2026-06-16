#include<iostream>
using namespace std;
int pointer()
{
    int n,i;
    cout<<"enter the array size=";
    cin>>n;
    int arr[n];
    int* ptr;
    cout<<"enter the elements in the array=";
    for(i=1;i<=n;i++)
    {
        cin>>arr[i];
    }
    for(i=1;i<n;i++)
    {
        int *ptr=&arr[i];
        if(arr[i]%2==0)
        {
            cout<<"even value="<<arr[i]<<endl;
            cout<<"address="<<ptr<<endl;
        }
        else
        {
            cout<<"odd value="<<arr[i]<<endl;
        }
    }
    return 0;
}
int main()
{
    pointer();
}