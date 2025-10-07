// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;

string highestScoringWord(const string &str)
{
    vector<char> alphabet;
    for(char c = 'a'; c <= 'z'; c++) {
        alphabet.push_back(c);
    }
    map<char, int> charMap;
    map<string , int> stringMap;
    string result;
    string final="";
    int sum=0;
    int max=0;
    int counter = 1;
    for(char c : alphabet) {
        charMap[c] = counter++;
    }
    
    for(int i=0;i<str.size();i++)
    
    {
        result="";
        sum=0;
        for(int j=i;str[j]!=' '&&j<str.size();j++)
        {
            result+=str[j];
            sum+=charMap[str[j]];
            if (sum>max)
            {
                max=sum;
            }
            i=j+1;
        }
        if(i==0)
        {
            final=result;
        }
        stringMap[result]=sum;
        if (stringMap[result]>stringMap[final])
        {
            final=result;
        }
    
    }
    
    return final;
}

int main() {
    string str="aa b";
    cout<<highestScoringWord(str)<<endl;

    return 0;
}