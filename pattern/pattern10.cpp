#include <bits/stdc++.h>
using namespace std;
int main (){
    // int n;
    // cin >> n;
    for (int i=1;i<=4;i++){
        int a=1;
        for (int j=1;j<=i;j++){
            if (i%2==0){
                if (a==1){
                a=0;
                }
                else{
                    a=1;
                }
            }
            else {
                if (a==1){
                    continue;
                }
                else{
                    a=0;
                }
            }
            

            cout << a;
        }
        cout << "\n";
    }
    return 0;
}