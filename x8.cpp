// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
using namespace std;
string alphabet_position(const string &text) {
    string alph="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string result="";
    for(int i=0;i<text.size();i++)
    {
        for(int j=0;j<alph.size();j++)
        {
            if(toupper(text[i])==alph[j])
            {
                if(i!=0)
                {
                    result+=" ";
                }
                result+=to_string(j+1);
                break;
            }

        }
        
    }
  return result;
}

int main() {
    string text="The sunset sets at twelve o' clock.";
    cout<<alphabet_position(text)<<endl;

    return 0;
}