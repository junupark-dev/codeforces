#include <bits/stdc++.h>

#define PB push_back
#define EB emplace_back
#define REP(i, a, b) for (int i = a; i <= b; ++i)

using namespace std;

typedef long long ll;
typedef vector<int> vec;
typedef pair<int, int> pi;

void solve();
void print_vec(vector<int>&);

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
    int n, a;
    cin >> n;
    vector<int> six, two, three, rest;
    for (int i = 0; i < n; ++i) {
      cin >> a;
      if (a % 2 == 0 && a % 3 == 0) six.emplace_back(a);
      else if (!(a % 2)) two.emplace_back(a);
      else if (!(a % 3)) three.emplace_back(a);
      else rest.emplace_back(a);
    }
    print_vec(six);
    print_vec(two);
    print_vec(rest);
    print_vec(three);
    cout << endl;
}

void print_vec(vector<int> &v) {
    for (int i : v) {
        cout << i << ' ';
    }
}
