// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <algorithm> 
#include <cctype>
using namespace std;

string incrementString(const string &str)
{
    string result=str;
    string alph;
    string rnumbers;
    string numbers;
    string zeros;
    string notzeros;
    string state="";
    for (int i=str.size()-1;i>=0;i--)
    {
        if (isdigit(result[i])&&state!="stop")
        {
            if(isdigit(result[i-1])==false)
            {
                state="stop";
            }

             numbers+=result[i];
        }
        else 
        {
                alph+=result[i];
                
        }
        
    }
    if(numbers.size()==0)
    {
        return result+"1";
    }
    int y=0;
    int x=0;
    reverse(numbers.begin(), numbers.end());
    
    for(int j=numbers.size()-1;j>=0;j--)
    {
        state="update";
        if(numbers[numbers.size()-1]=='9')
        {
            if (numbers[j]=='9'&&j==numbers.size()-1)
            {
                rnumbers+='0';
                x=1;
            }
            else if(numbers[j]=='9'&& x==1)

            {
                rnumbers+='0';
            }
            else if(numbers[j]!='9'&& x==1)
            {
                rnumbers+=char(int(numbers[j]-'0')+1+'0');
                x=0;
            }
            else if(numbers[j]!='9'&& x==0)
            {
                rnumbers+=numbers[j];

            }
            else if (numbers[j]=='9'&&j!=numbers.size()-1&& x==0)
            {
                rnumbers+='9';
            }

            if(x==1&&j==0)
            {
                rnumbers+='1';
            }
    }
    else 
    {
        state="done";
        numbers[j]=char(int(numbers[j]-'0')+1+'0');
        break;
    }
    }
    reverse(rnumbers.begin(), rnumbers.end());
    reverse(alph.begin(),alph.end());
    if(state=="update")
    {
        numbers=rnumbers;
    }
    result=alph+numbers;
    return result;
}

int main() {
string str="foobar00999";
cout<<incrementString(str)<<endl;

    return 0;
}