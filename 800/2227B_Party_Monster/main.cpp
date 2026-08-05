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
  int count = 0, l;
  string s;
  cin >> l >> s;
  for (char c : s) {
    if (c == '(') count+=2;
    --count;
  }
  if (count) cout << "NO" << endl;
  else cout << "YES" << endl;
}
