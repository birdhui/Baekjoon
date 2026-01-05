#include <iostream>
#include <string>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int A, B;
  string separator = ",";

  while(1) {
    cin >> A >> B;

    if (A == 0 && B == 0) {
      break;
    } else {
      cout << A + B << '\n';
    }
  }
}