// Online C++ compiler to run C++ program online
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string func(string a) {
    string result = "";

    for (int i = 0; i < a.size(); i++) {
        if (!isdigit(a[i])) {
            for (int j = i - 1; j >= 0; j--) {
                if (isdigit(a[j])) {
                    for (int x = 0; x < int(a[j] - '0'); x++) {
                        result += a[i];
                    }
                    break;
                }
                else if (j == 0 && !isdigit(a[j])) {
                    result = a;
                    break;
                }
            }
        }
    }

    return result;
}

int main() {
    
    string a="33a4b5c";
    cout<<func(a)<<endl;

    return 0;
}