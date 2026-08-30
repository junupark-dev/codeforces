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
  vec a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }
  unordered_map<int, int> map;
  int min = INT_MAX, m = 0, prev = 0;
  long long result = 0;
  for (int i = n-1; i >= 0; --i) {
    if (a[i] < min) {
      min = a[i];
    }
    ++map[min];
    m = max(m, map[min] - 1);
    result += a[i] - min;
  }
  cout << result + m << endl;
}
