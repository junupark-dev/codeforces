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
	string s;
	cin >> s;
	int i, count = 0, moves = 0, result = 0, total = 0;
	for (i = 0; i < n; ++i) {
		total += (s[i] == '*');
	}
	i = 0;
	while (count < total / 2) {
		count += (s[i] == '*');
		if (s[i] == '.') {
			moves += count;
		}
	}
	while (s[i] == '.') {
		++i;
	}
}
