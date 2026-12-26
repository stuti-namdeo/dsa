#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>> n;
    for (int i=1;i<=n;i++){
        for (int j=n-1 ; j >= i; j--){
            cout << " ";
        }
        char a= 'A';
        int breakpoint = (2*i-1)/2;
        for (int j=1; j<=2*i-1; j++){
            if ( j <=  breakpoint ){
                cout << a;
                a++;
            }
            else {
                cout << a;
                a--;
            }
        }

        for (int j=n-1 ; j >= i; j--){
            cout << " ";
        }
        cout << "\n";   
    }
    return 0;
}

//      A     
//     ABA    
//    ABCBA   
//   ABCDCBA  
//  ABCDEDCBA 
// ABCDEFEDCBA