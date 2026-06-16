//Read a letter and check Lowercase and Uppercase.
#include <iostream>
using namespace std;
int main(void)
{
char ch;
//User input
cout<<"Enter any character: ";
cin>> ch;
//By usign if case we finding case of a character
if(ch >= 'A' && ch <= 'Z')
{
cout<<" '%c' is uppercase alphabet."<<ch;
}
else
if(ch >= 'a' && ch <= 'z')
{
cout<<" '%c' is lowercase alphabet."<< ch;
}
else
{
cout<<" '%c' is not an alphabet."<< ch;
}
return 0;
}