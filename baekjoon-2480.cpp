#include <iostream>
#include <stdio.h>
 
using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int dice1, dice2, dice3;
  cin >> dice1 >> dice2 >> dice3;

  if(dice1 == dice2 && dice1 == dice3 && dice2 == dice3) {
    cout << 10000 + (dice1 * 1000) << '\n';
  } else if(dice1 == dice2 || dice1 == dice3 || dice2 == dice3) {
    cout << 1000 + ((dice1 == dice2) ? dice1 : (dice1 == dice3) ? dice3 : dice2) * 100 << '\n';
  } else if(dice1 != dice2 && dice1 != dice3 && dice2 != dice3) {
    cout << max(dice1, max(dice2, dice3)) * 100 << '\n';
  }
  
  return 0;
}