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
string s;
void solve() {
  cin >> n;
  cin >> s;
  int count = 0;
  REP(i, 1, n-1) { if (s[i-1] != s[i]) { ++count; } }
  if (count == 1) {
    cout << 2 << endl;
    return;
  }
  cout << 1 << endl;
}
