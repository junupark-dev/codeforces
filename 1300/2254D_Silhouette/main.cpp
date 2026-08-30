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
  vector<ll> result;
  result.reserve(n+1);
  result.EB(0);
  int pi = 1;
  int i;
  for (i = 2; i <=n; ++i) {
    if (b[i] == b[i-1]) { continue; }
    if (b[i] - b[pi] % (i-pi)) {
      cout << -1 << endl;
      return;
    }
    for (int j = 0; j < i - pi; ++j) {
      result.emplace_back((b[i] - b[pi]) / (i-pi));
    }
    pi = i;
  }
  int back = result.back(), temp = n - result.size() + 1;
  for (i = 0; i < temp; ++i) {
    result.emplace_back(back+1);
  }
  for (i = 1; i <=n; ++i) {
    cout << result[i] << ' ';
  }
  cout << endl;
}
