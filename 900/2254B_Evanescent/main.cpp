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

void solve() {
  int n;
  cin >> n;
  string s;
  cin >> s;
  int f = 1, count = 1;
  bool one = false, same = false;
  if (s[0] == s[1]) count = 2;
  else f = 2;
  for (int i = 2; i < s.length(); ++i) {
    if (s[i-1] == s[i]) {
      ++count;
    } else {
      if (count == 1) {
        one = true;
        if (s[i] == s[i-2]) same = true;
      }
      count = 1;
      ++f;
    }
  }
  cout << f - one - same << endl;
}
