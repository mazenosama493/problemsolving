// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <vector>
using namespace std;


void fixString(string &x) {
    int count = 0;
    int n = x.size();
    bool status=false;

    for (int i = 0; i < n-2 ; i++) {
        if (x[i] == 'F' && x[i + 1] == 'F' && x[i + 2] == 'T') {
            char temp1=x[i+1];
            x[i+1]=x[i+2];
            x[i+2]=temp1;
            status=true;
        }
        else if (x[i] == 'N' && x[i + 1] == 'T' && x[i + 2] == 'T') {
            char temp2=x[i];
            x[i]=x[i+1];
            x[i+1]=temp2;
            status=true;
        }
    }

    if (status==true) {
        fixString(x);
    }
}

int main() {
    int n;
    cin >> n;
    vector<string> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        string x = arr[i];
        fixString(x);
        cout << x << endl;
    }

    return 0;
}