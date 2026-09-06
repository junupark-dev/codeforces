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
  vector<ll> b(n+1);
  for (int i = 1; i <=n; ++i) { cin >> b[i]; }
  vector<ll> a(b);
  sort(b.begin()+1, b.end());
  int pi = 1, prev = 0;
  int i;

  unordered_map<ll, int> map;
  for (i = 2; i <=n; ++i) {
    if (b[i] == b[i-1]) { continue; }
    if ((b[i] - b[pi]) % (i-pi)) {
      cout << -1 << endl;
      return;
    }
      if
    for (int j = 0; j < i - pi; ++j) {
      map[b[pi]] = ((b[i] - b[pi]) / (i-pi));
      if (map[b[pi]] <= prev) {
        cout << -1 << endl;
        return;
      }
      prev = map[b[pi]];
    }
    pi = i;
  }
  map[b.back()] = prev+1;
  for (i = 1; i < n; ++i) {
    cout << map[a[i]] << ' ';
  }
  cout << map[a[n]] << endl;
}
