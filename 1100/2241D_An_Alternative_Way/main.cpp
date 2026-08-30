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
  vector<int> a(n+1), b(n+1);
  vector<ll> prefix_a(n+1), prefix_b(n+1);
  prefix_a[0] = 0;
  prefix_b[0] = 0;
  bool result = true;
  REP(i, 1, n) {
    cin >> a[i];
    prefix_a[i] = prefix_a[i-1] + a[i];
  }
  REP(i, 1, n) {
    cin >> b[i];
    prefix_b[i] = prefix_b[i-1] + b[i];
    if (prefix_a[i] > prefix_b[i]) result = false;
  }
  if (result) {
    cout << "YES\n";
    return;
  }
  cout << "NO\n";
}
