#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>> n;
    for (int i=1;i<=n;i++){
        int d=65;
        for (int j=1;j<=i;j++){
            char ch = (char)d;
            cout << ch;
            d++;
        }
        cout << "\n";
    }        
    return 0;
}

// A
// AB
// ABC
// ABCD