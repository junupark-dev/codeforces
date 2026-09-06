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

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        // http://xorshift.di.unimi.it/splitmix64.c
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    size_t operator()(uint64_t x) const {
        // Generates a random seed once per program execution
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

void solve() {
  int n;
  cin >> n;
  vector<ll> b(n+1);
  for (int i = 1; i <=n; ++i) { cin >> b[i]; }
  if (n == 1) {
    cout << (b[1] ? -1 : 1) << endl;
    return;
  }
  vector<ll> a(b);
  sort(b.begin()+1, b.end());
  int prev= 1, preprev = 0;
  int i;
  unordered_map<ll, ll, custom_hash> m;
  if (b[1]) {
    cout << -1 << endl;
    return;
  }

  for (i = 2; i <=n; ++i) {
    if (b[i] == b[i-1]) { continue; }
    if ((b[i] - b[prev]) % (i-prev)) {
      cout << -1 << endl;
      return;
    }
    m[b[prev]] = ((b[i] - b[prev]) / (i-prev));
    if (preprev && m[b[prev]] <= m[b[preprev]]) {
      cout << -1 << endl;
      return;
    }
    preprev = prev;
    prev = i;
  }
  m[b.back()] = m[b[preprev]]+1;
  for (i = 1; i < n; ++i) {
    cout << m[a[i]] << ' ';
  }
  cout << m[a[n]] << endl;
}
