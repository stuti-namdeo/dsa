#include<bits/stdc++.h>
using namespace std;

int main(){
  int x;
  cout << "ENTER THE MARKS : ";
  cin >> x;
  if (x>=80) {
    cout << "A";
  }
  else if (x>=68){
    cout << "B";
  }
  else if (x>=50 ){
    cout << "C";
  }
  else if ( x>=45 ){
    cout << "D";
  }
  else if (x>=25 ){
    cout << "E";
  }
  else {
    cout << "F";
  }
  return 0;
}