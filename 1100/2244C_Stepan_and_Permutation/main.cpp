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

struct DisjointSet {
    vector<int> parent;
    vector<int> size;

    DisjointSet(int maxSize) {
        parent.resize(maxSize);
        size.resize(maxSize);
        for (int i = 0; i < maxSize; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int find_set(int v) {
        if (v == parent[v])
            return v;

        return parent[v] = find_set(parent[v]);
    }

    void union_set(int a, int b) {
        a = find_set(a);
        b = find_set(b);
        if (a != b) {
            if (size[a] < size[b])
                swap(a, b);
            parent[b] = a;
            size[a] += size[b];
        }
    }
};


int n, x, y;
void solve() {
  cin >> n >> x >> y;
  vector<int> a(n);
  DisjointSet d(n+1);
  REP(i, 0, n) {
    cin >> a[i];
  }
  
  REP(i, 1, n+1) {
    if (i+x <= n) { d.union_set(i, i+x); }
    if (i+y <= n) { d.union_set(i, i+y); }
  }
  REP(i, 1, n+1) {
    if (d.find_set(i) != d.find_set(a[i-1])) {
      cout << "NO\n";
      return;
    }
  }
  cout << "YES\n";
}
