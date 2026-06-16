//Convert letter Lowercase to Uppercase.
#include <iostream>
#include <string.h>
using namespace std;
int main(void)
{
char s[100];
int i;
cout<<"\nEnter a string : ";
gets(s);
for (i = 0; s[i]!='\0'; i++)
{
if(s[i] >= 'a' && s[i] <= 'z')
{
s[i] = s[i] - 32;
}
}
cout<<"\nString in Upper Case ="<< s;
return 0;
}