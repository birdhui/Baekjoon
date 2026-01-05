#include <iostream>
#include <stdio.h>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int A, B;
  cin >> A >> B;

  if (A > B) {
    cout << ">" << '\n';
  } else if (A < B) {
    cout << "<" << '\n';
  } else if (A == B){
    cout << "==" << '\n';
  } else {
    cout << "Error" << '\n';
  }

  return 0;
}