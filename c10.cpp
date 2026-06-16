#include<iostream>
using namespace std;
int main()
{
     char ch,lv,uv;
     cout<< "enter the alphabet=";
     cin>> ch;
     lv=(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U');
     uv=(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u');
     if(lv||uv)
     {
         cout<< "alphabet is vowel";
     }
     else
     {
         cout<< "alphabet is consonant";
     }
     return 0;
}