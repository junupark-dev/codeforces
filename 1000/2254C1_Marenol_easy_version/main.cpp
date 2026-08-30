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
  string a, b;
  cin >> a >> b;
  int ac = 0, bc = 0;
  for (int i = 0; i < n; i+=2) {
    if (a[i] == '1') ++ac;
    if (b[i] == '1') ++bc;
  }
  if (ac != bc) {
    cout << "NO" << endl;
    return;
  }
  for (int i = 1; i < n; i+=2) {
    if (a[i] == '1') ++ac;
    if (b[i] == '1') ++bc;
  }
  if (ac != bc) {
    cout << "NO" << endl;
    return;
  }
  cout << "YES" << endl;
}
