#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    for (int i=n ; i>=1; i=i-1){
        for (int j=1; j<=i;j++){
            cout << "*";
        }
        cout << "\n";
    }

    return 0;
}
// *****
// ****
// ***
// **
// *