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
  vector<ll> a(n+1), b(n+1);
  REP(i, 1, n) {
    cin >> b[i];
  }
  map<ll, int> map;
  for (int i = 1; i <= n; ++i) {
    ++map[b[i]];
  }
  a[0] = 0;
  for (int i = 1; i <= n; ++i) {
    auto it = map.upper_bound(-a[i-1]);
    if (it == map.end()) {
      cout << "-1" << endl;
      return;
    } else {
      a[i] = a[i-1] + it->first;
      if (!(--it->second)) { map.erase(it); }
    }
  }
  for (int i = 1; i <=n; ++i) {
    cout << a[i] << ' ';
  }
  cout << endl;
}
