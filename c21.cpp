//To Read An Address and Displaying it using C Program
#include <iostream>
using namespace std;
int main(void)
{
   char str[200];
   cout<<"Enter your Address\n";
   cin>>str; //Scanning the whole string, including the white spaces
   cout<<"Your Address Is:"<<str;
   return 0;
}