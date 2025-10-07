// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
string duplicate_encoder(const string& word){
    string lowerword="";
    for(char c : word)
    {
        lowerword+=tolower(c);
    }
    unordered_map<char, int> freq;
    string result="";
    for (char c : lowerword) {
        freq[c]++;
    }
    for(int i=0;i<lowerword.size();i++)
    {
        if(freq[lowerword[i]]>1)
        {
            result+=')';
        }
        else
        {
        result+='(';
        }
    }
  return result;
}
int main() {
string word="Success";
cout<<duplicate_encoder(word)<<endl;

    return 0;
}