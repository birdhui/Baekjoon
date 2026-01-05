#include <iostream>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
 
  int A, B;

  cin >> A >> B;
  double result = (double)A / B;
  
  printf("%.9f\n", result);

  return 0;
}