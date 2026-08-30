#include <bits/stdc++.h>

#define PB push_back
#define EB emplace_back
#define REP(i, a, b) for (int i = a; i < b; ++i)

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

int n, m;
void solve() {
  cin >> n >> m;
  vector<ll> a(n+1), b(m+1), pos(n+1, 0), neg(n+1, 0);
  ll sum = 0, _p, _n;
  REP(i, 1, n+1) {
    cin >> a[i];
    _p = 0, _n = 0;
    if (a[i] > 0) _p = a[i];
    else _n = -a[i];
    pos[i] += pos[i-1] + _p;
    neg[i] += neg[i-1] + _n;
  }
  REP(i, 1, m+1) {
    cin >> b[i];
  }
  sort(b.begin(), b.end());
  REP(i, 1, m+1) {
    _p = pos[b[i]] - pos[b[i-1]];
    _n = neg[b[i]] - neg[b[i-1]];
    sum += abs(_p - _n);
  }
  sum += (pos[n] - pos[b[m]]) - (neg[n] - neg[b[m]]);
  cout << sum << endl;
}
