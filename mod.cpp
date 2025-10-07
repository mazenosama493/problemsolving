// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
float mod(float a , float b)
{
    float r=0;
    r=a/b;
    if(abs(round(r)-r)==0){
        return 0;
        
    }
    else{
        float x=0;
        x=r-floor(r);
        if(a<b){
            return a;
        }
        else{
            return x*b;
        }
    }
}

int main() {
    int a;
    int b;
    a=232323;
    b=292323;
    cout<<mod(a,b)<<endl;
    cout<<a%b<<endl;
    return 0;
}