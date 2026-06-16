//For a given amount print how many number of 500, 100, 20, 10, 5, 2, 1 noted are available
#include <iostream>
using namespace std;
int main(void)
{
int a[8]={500,100,50,20,10,5,2,1},n,n1,i;
cout<<"Enter the amount:";
cin>> n;
n1 = n;
for(i=0;i<8;i++)
{
cout<<" notes is:"<<a[i]<< n1/a[i];
n1 = n1%a[i];
}
return 0;
}
