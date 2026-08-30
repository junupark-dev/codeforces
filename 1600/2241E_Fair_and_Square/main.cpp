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
  vector<int> a(n+1);
  vector<vector<int>> adj(n+1);
  REP(i, 1, n) {
    cin >> a[i];
  }
  int source, destination;
  REP(i, 1, n-1) {
    cin >> source >> destination;
    adj[source].EB(destination);
    adj[destination].EB(source);
  }
  vector<int> left_count(n+1), right_count(n+1);
  count(1, left_count, right_count);
  ll result = 0;
  REP(i, 1, n) {
    if (adj[i].size() == 0) {
      continue;
    }
    double temp = sqrt(a[i]);
    if (trunc(temp) == temp) {
      result += left_count[i] * right_count[i];
    }
  }
  cout << result << endl;
}

void count(int i, vector<int> left, vector<int> right, 
