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

int n;
void solve() {
  cin >> n;
  int a[n];
  long long rem = 0;
  REP(i, 0, n) cin >> a[i];
  REP(i, 0, n) {
    if (a[i] + rem < i+1) {
        cout << "NO" << endl;
        return;
    } else {
        rem = a[i] + rem - i - 1;
    }
  }
  cout << "YES" << endl;
}
