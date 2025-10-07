#include <iostream>
#include <string>
using namespace std;
string to_weird_case(string str) {
    string result="";
    int i=0;
    int j=0;
    while(i<str.size())
    {
        if(j%2==0)
        {
            result+=toupper(str[i]);
        }
        else
        {
            result+=tolower(str[i]);
        }
        if(int(str[i])==32)
        {
            j=-1;
        }
        j++;
        i++;
    }
    return result;
}