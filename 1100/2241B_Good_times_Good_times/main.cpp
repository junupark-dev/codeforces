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

int x;
void solve() {
  cin >> x;
  int digits = 1;
  while (x / 10 > 0) {
    ++digits;
    x /= 10;
  }
  cout << setprecision(10) << pow(10, digits) + 1 << endl;
}
