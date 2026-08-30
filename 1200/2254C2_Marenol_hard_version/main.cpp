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
  ll result = 0;
  cin >> n;
  string a, b;
  cin >> a >> b;
  queue<int> zero, one;
  for (int i = 0; i < n; i+=2) {
    if (a[i] != b[i]) {
      if (a[i] == '0') {
        if (one.empty()) {
          zero.push(i);
        } else {
          result += (i - one.front()) / 2;
          one.pop();
        }
      }
      else {
        if (zero.empty()) {
          one.push(i);
        } else {
          result += (i - zero.front()) / 2;
          zero.pop();
        }
      }
    }
  }
  if (!zero.empty() || !one.empty()) {
    cout << -1 << endl;
    return;
  }
  for (int i = 1; i < n; i+=2) {
    if (a[i] != b[i]) {
      if (a[i] == '0') {
        if (one.empty()) {
          zero.push(i);
        } else {
          result += (i - one.front()) / 2;
          one.pop();
        }
      }
      else {
        if (zero.empty()) {
          one.push(i);
        } else {
          result += (i - zero.front()) / 2;
          zero.pop();
        }
      }
    }
  }
  if (!zero.empty() || !one.empty()) {
    cout << -1 << endl;
    return;
  }
  cout << result << endl;
}
