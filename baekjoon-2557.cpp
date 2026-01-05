#include <iostream> // C++
#include <stdio.h> // C

using namespace std;

int main() {
  /*
  int a;
  cin >> a;
  cout << a;
  */
  // 위의 cin, cout과 같은 C++ 스타일을 사용하게 되면 scanf, printf와 같은 C 스타일보다 속도가 느림
  // 따라서 아래와 같이 사용하면 속도 향상되기 때문에 C++ 입출력은 아래와 같이 사용

  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
  cout << "Hello World!" << '\n';

  return 0;
}