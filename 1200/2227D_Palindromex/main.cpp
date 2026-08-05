#include <bits/stdc++.h>

#define PB push_back
#define EB emplace_back
#define REP(i, a, b) for (int i = a; i <= b; ++i)

using namespace std;

typedef long long ll;
typedef vector<int> vec;
typedef pair<int, int> pi;

int n;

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

int check(int, int, vec&);

void solve() {
  cin >> n;
  vec a(2*n);
  int l = -1, r = -1;
  vector<int> v(n);
  for (int i = 1; i <= n; ++i) { v[i-1] = i; }
  set<int> s(v.begin(), v.end());
  for (int i = 0; i < 2 * n; ++i) {
    cin >> a[i];
    if (a[i] == 0 && l == -1) l = i;
    else if (a[i] == 0) {
      r = i;
    }
  }
  /*
  int q, w, e;
  q = check(l, l, a);
  w = check(r, r, a);
  e = check((l+r)/2, (l+r)/2+(l+r)%2, a);
  */
  cout << max({check(l, l, a), check(r, r, a), check((l+r)/2, (l+r)/2+(l+r)%2, a)}) << endl;
}

int check(int l, int r, vec &a) {
  vec v(n+1);
  for (int i = 0; i <= n; ++i) { v[i] = i; }
  set<int> s(v.begin(), v.end());
  while (l >= 0 && r < a.size()) {
    if (a[l] != a[r]) break;
    s.erase(a[l]);
    --l;
    ++r;
  }
  return *s.begin();
}
