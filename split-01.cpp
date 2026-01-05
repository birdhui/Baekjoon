#include <iostream>
#include <string>

using namespace std;

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  string str = "Hello, Worle, C++"; // 입력 문자열
  string separator = ","; // 구분자
  int cur_position = 0; // 인덱스
  int position; // 구분자의 위치

  // '::' - 범위 지정 연산자
  // "어디에 속해 있는지" 그 범위(Scope)를 지정해주는 역할

  // string::npos
  // npos(no postion) - 찾을 수 없는 위치를 나타내는 상수
  // string 클래스의 정적 멤버로 정의되어 있음

  // 구분자가 더 이상 발견되지 않을 때까지 반복
  while ((position = str.find(separator, cur_position)) != string::npos) {
    int len = position - cur_position;
    string result = str.substr(cur_position, len);

    cout << result << '\n';
    cur_position = position + 1;
  }

}