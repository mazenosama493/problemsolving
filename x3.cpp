// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long arr[3]={100000,10000000000,9999999999};
    long long a;
    long long b;
    a=arr[1];
    b=arr[2];
    int na=0;
    int nb=0;
    int w=0;
    for(int i=1;i<=10*10^8;i++){
        if (a%i==0 && b%i==0){
            if(a/i<=arr[0]&&b/i<=arr[0])
            {
                cout<<i<<endl;
                na=a/i;
                nb=b/i;
                break;
            }
        }
        else{
            na=0;
            nb=0;
        }
    }
    if(na==0 && nb==0){
        cout<<"hi"<<endl;
        w=2;
    }
    else if (na!=0 && nb!=0){
        while(a>0&&b>0){
            a-=na;
            b-=nb;
        }
        if(a<0 || b<0){
            w=2;
        }
        else
        {
            w=1;
        }
    }
        cout<<w<<endl;


    return 0;
}