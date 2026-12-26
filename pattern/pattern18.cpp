#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int a=65;
    int d=a+n;
    for (int i=1;i<=n;i++){
        int m=d-i;
        for (int j=1;j<=i;j++){
           char ch=(char)m;
           cout << ch;
           m++; 
        }
        cout << "\n";
    }
    return 0;
}


// E
// DE
// CDE
// BCDE
// ABCDE