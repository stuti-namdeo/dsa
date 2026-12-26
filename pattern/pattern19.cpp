#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int b;
    b=n;
    for (int i=1;i<=n;i++){
        for (int j=n;j>=i;j--){
            cout << "*";
        }
        for(int j=1;j<=2*(i-1);j++){
            cout << " ";
        }
        for (int j=n;j>=i; j--){
            cout << "*";
        }
        cout << "\n";
        }

    for (int i=1;i<=n;i++){
        for (int j=1;j<=i;j++){
            cout << "*";
        }
        for(int j=1;j<=2*(b-1);j++){
            cout << " ";
        }
        for (int j=1;j<=i; j++){
            cout << "*";
        }
        b--;
        cout << "\n";
        }
    
    return 0;
}

// ********
// ***  ***
// **    **
// *      *
// *      *
// **    **
// ***  ***
// ********