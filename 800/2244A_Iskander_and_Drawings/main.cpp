#include <bits/stdc++.h>

#define PB push_back
#define EB emplace_back
#define REP(i, a, b) for (int i = a; i <= b; ++i)

using namespace std;

typedef long long ll;
typedef vector<int> vec;
typedef pair<int, int> pi;

void solve();

int main() {
  ios::sync_with_stdio(0);
	cin.tie(0);
  int t = 0, i;
  cin >> i;
  while (t++ < i)
  solve();
  return 0;
}

int n;
void solve() {
  cin >> n;
  string s;
  cin >> s;
  int len = 0, result = 0;
  REP(i, 0, n) {
    if (s[i] == '#') { ++len; }
    else { len = 0; }
    result = max(result, len);
  }
  cout << result/2 + result%2<< endl;
}
