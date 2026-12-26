#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int b=n;
    for (int i=1;i<=n;i++){
        for (int j=1 ;j<=i; j++){
            cout << "*";
        }
        for (int j=1; j<=2*(b-1); j++){
            cout << " ";
        }
        for (int j=1; j<=i; j++){
            cout << "*";
        }
        b--;
        cout << "\n";

    }
    int c=2;
    for (int i=1;i<=n-1; i++){
        for (int j = n-1 ; j >= i; j--){
            cout << "*";
        }
        for (int j=1; j<=2*(c-1); j++){
            cout << " ";
        }
        for (int j= n-1; j>=i;j--){
            cout << "*";
        }
        c++;
        cout << "\n";
    }
    return 0;

}

// *        *
// **      **
// ***    ***
// ****  ****
// **********
// ****  ****
// ***    ***
// **      **
// *        *