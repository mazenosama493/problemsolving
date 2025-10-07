
#include <iostream>
#include <string>
using namespace std;



int digital_root(int n)
{
   string str = to_string(n);
   int result=0;
   for(int i=0;i<str.size();i++)
   {
       
       if(n<10&& n>0||n==0)
       {
           return n;
       }
       else
       {
           int number = str[i] - '0';
           result+=number;
       }
   }
   n=result;
   return digital_root(n);
    
}
