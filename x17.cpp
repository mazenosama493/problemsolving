#include <iostream>
#include <cmath>
#include <string>
#include <unordered_map>
#include <sstream>
#include <iomanip>
using namespace std;
string rgb_to_hex(int r, int g, int b)
{
    unordered_map<int, string> myMap;
    myMap[r]="";
    myMap[g]="";
    myMap[b]="";
    stringstream ss;
    stringstream sc;
    for(auto &c :myMap)
    {
        if (c.first>=255)
        {
            c.second="FF";
        }
        else if(c.first<=0)
        {
            c.second="00";
        }
        else
        {
            int x=c.first/16;
            ss<<uppercase<<hex<<x;
            c.second=ss.str();
            int y= c.first%16;
            sc<<uppercase<<hex<<y;
            c.second+=sc.str();
        }
        ss.str(""); 
        sc.str(""); 
    }
    return myMap[r]+myMap[g]+myMap[b];
}
