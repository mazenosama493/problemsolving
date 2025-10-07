#include <iostream>
#include <vector>
#include <string>
using namespace std;
vector<int> tribonacci(vector<int> signature, int n)
{
    const int z=3;
    vector<int>expec(0);
    if(n==0)
    {
        return expec;
    }
    vector<int>result(n);
    for(int j=0;j<z;j++)
    {
        result[j]=signature[j];
    }
    for(int i=z;i<n;i++)
    {
        result[i]=result[i-1]+result[i-2]+result[i-3];
    }
    return result;
}