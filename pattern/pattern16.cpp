#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    for (int i=1;i<=n;i++){
        for (int j=1; j<=i;j++){
            int d=64;
            int a=i+d;
            char ch=(char)a;
            
            cout << ch;
        }
        cout << "\n";
    }
    return 0;
}

// A
// BB
// CCC
// DDDD
// EEEEE