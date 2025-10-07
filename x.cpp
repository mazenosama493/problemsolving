#include <iostream>
#include <vector>
using namespace std;

void sort(vector<long long> &arr,int n)
{
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    
}
int main() {
    int x=0,z=0,n=0;
    long long j=0
    cin>>n>>x;
    vector<long long>c(n);
    for(int i=0;i<n;i++){
        cin>>c[i];
    }
    
    sort(c,n);
    cout<<"first elemet"<<c[0]<<endl;
    for(int i=0;i<n;i++){
        z=c[i]*x;
        if (x>1){
            x--;
            //cout<<x<<endl;
        }
        cout<<z<<endl;
        j+=z;
        //cout<<i<<endl;
    }
    cout<<j<<endl;
    return 0;
}