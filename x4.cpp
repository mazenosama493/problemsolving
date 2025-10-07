// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
    bool prime(long long a)
    {
        if (a==2)
        {
            return true;
        }
        else
        {
            for(int i=2;i<a;i++)
            {
                for (int j=i;j<=i;j++)
                {
                    if(a%j==0)
                        return false;
                }
            }
        }
        return true;
    }
    
bool goodnumber(long long n)
{
    if(prime(n)==true&&n>10)
    {
        return true;
    }
    for(int i=11;i<=n;i++)
    {
        while(prime(i)==true && n%i==0&&n>=1)
        {
            n=n/i;
            if(n==1)
            {
                return true;
            }
        }
    }
    return false;
}
int goodnumberinterval(long long a ,long long b)
{
    long long counter=0;
    for(int i=a;i<=b;i++)
    {
        if(goodnumber(i)==true)
        {
            counter++;
        }
    }
    return counter;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    long long L, R;
    if (!(cin >> T)) return 0;
    while (T--) {
        cin >> L >> R;
    }
    cout<<goodnumberinterval(L,R)<<endl;
    return 0;
}