// Online C++ compiler to run C++ program online
#include <iostream>
#include <map>
#include <string>
using namespace std;

map<char, unsigned> count(const string & x) {
    
    string over="";
    int count=0;
    bool flag=true;
    map<char, unsigned> letterCount;
    for (int i=0;i<x.size();i++)
    {
        count=0;
        flag=true;
        for(int y=0;y<over.size();y++)
            {
                if (x[i]==over[y])
                {
                    flag=false;
                
                }
            }
        if (flag==true)
        {
        for(int j=i;j<x.size();j++)
            {
                if(x[i]==x[j])
                {
                    count++;
                    
                    
                }
                
            }
            over+=x[i];
            letterCount.insert({x[i],count});
        }
            
    }
    return letterCount;
}

int main() {
string x="aabccd";
map<char, unsigned> y=count(x);
cout<<y['d']<<endl;

    return 0;
}