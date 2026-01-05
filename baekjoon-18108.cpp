#include <iostream>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
 
  int zen_year, korea_year;

  cin >> zen_year;
  korea_year = zen_year - 543;

  cout << korea_year << '\n';

  return 0;
}