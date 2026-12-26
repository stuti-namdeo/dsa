#include <bits/stdc++.h>
using namespace std;
int main (){
    int n;
    cin >> n;
    int b;
    b=n;
    
    for (int i=1;i<=n;i++){
        int a=1;
        for (int j=1;j<=i;j++){
            cout << a;
            a++;
        }
        for (int j=1; j<=2*(b-1);j++){
            cout << "*";
        
        }
        for (int j=i;j>=1;j--){
            cout << j;
        }
        b--;
        cout << "\n";
    }
    
    return 0;
}

// 1**********1
// 12********21
// 123******321
// 1234****4321
// 12345**54321
// 123456654321