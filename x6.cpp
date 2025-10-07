// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
using namespace std;
string func (string a){
     char keypad[8][8] = {
        {'a', 'A', 'b', 'B', 'c', 'C', '\0', '\0'},   // 2
        {'d', 'D', 'e', 'E', 'f', 'F', '\0', '\0'},   // 3
        {'g', 'G', 'h', 'H', 'i', 'I', '\0', '\0'},   // 4
        {'j', 'J', 'k', 'K', 'l', 'L', '\0', '\0'},   // 5
        {'m', 'M', 'n', 'N', 'o', 'O', '\0', '\0'},   // 6
        {'p', 'P', 'q', 'Q', 'r', 'R', 's', 'S'},     // 7
        {'t', 'T', 'u', 'U', 'v', 'V', '\0', '\0'},   // 8
        {'w', 'W', 'x', 'X', 'y', 'Y', 'z', 'Z'}      // 9
    };
    string result="";
    for(int i=0;i<a.size();i++)
    {
        for(int y=0;y<8;y++)
        {
            for (int j=0;j<8;j++)
            {   
                if (keypad[y][j]==a[i])
                {
                    cout<<y+2<<endl;
                    result+=char((y+2)+'0');
                }
            }
        }
        
        
    }
    return result;

    
}

int main() {
    cout<<func("Valut")<<endl;


    return 0;
}