#include<bits/stdc++.h>
using namespace std;

int main(){
  int x;
  cout << "Enter your age: ";
  cin >> x;
  if (x < 18){
    cout << "Not eligible for job ";
  }
  else if (x>=18 && x<=57){
    cout << "Eligible for job ";
    if (x >=55 ){
      cout << "\neligible for job but retirement soon ";
    }
  }
  else {
    cout << "retirement time";
  }
  return 0;

}