
#include <iostream>
#include <string>
using namespace std;
string to_camel_case(string text) {
    string result="";
    int j=0;
    for(int i=0;i<text.size();i++)
    {
        if(text[i]=='_'||text[i]=='-')
        {
            text[i]=toupper(text[i+1]);
            j=i+1;
        }
        if(i==j&&i!=0)
        {
        continue;
        }
        result+=text[i];
    }
  return result;
}

int main() {
    string text="A_B_C";
    cout<<to_camel_case(text)<<endl;

    return 0;
}