// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <map>
using namespace std;
size_t duplicateCount(const string& in)
{
    string lower="";
    string result;
    int count=0;
    map<char ,int> duplicate;
    for(int i=0;i<in.size();i++)
    {
        lower+=tolower(in[i]);
    }
    for(char c:lower)
    {
        duplicate[c]++;
    }
    for (auto entry : duplicate) {
        if (entry.second>1)
        {
            count++;
        }
    }
    

    return count;
}

int main() {
    string in ="abcdeaa";
    cout<<duplicateCount(in)<<endl;


    return 0;
}