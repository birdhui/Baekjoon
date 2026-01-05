#include <iostream>
#include <stdio.h>
 
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int A, B;
  cin >> A >> B;

  cout << A + B << '\n';
  cout << A - B << '\n';
  cout << A * B << '\n';
  cout << A / B << '\n';
  cout << A % B << '\n'; 
  

  return 0;
}