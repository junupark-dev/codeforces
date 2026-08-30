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

int n, q, l, r, k, temp;
void solve() {
  cin >> n >> q;
  string s;
  cin >> s;
  vector<int> prefix(n+1);
  prefix[1] = 0;
  REP(i, 2, n) {
    prefix[i] = prefix[i-1];
    prefix[i] += (s[i-2] == s[i-1]);
  }
  REP(i, 1, q) {
    cin >> l >> r >> k;
    temp = prefix[r] - prefix[l];
    if (k >= temp / 2 + temp % 2) {
      cout << "YES\n";
    } else {
      cout << "NO\n";
    }
  }
}
