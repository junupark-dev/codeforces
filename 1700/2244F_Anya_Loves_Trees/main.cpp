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

class Node {
public:
  int parent;
  int val;
  int min_val;
  int max_val;
  int index;
  vector<int> children;
};

pair<int, int> minimum(int, vector<Node>&, vector<int>&);
int n, t, j;
void solve() {
  cin >> n;
  vector<Node> nodes(n+1);
  nodes[1].index = 1;
  REP(i, 2, n) {
    cin >> j;
    nodes[i].parent = j;
    nodes[j].children.EB(i);
    nodes[i].index = i;
  }
  vector<int> leaf(n+1);
  REP(i, 1, n) {
    cin >> leaf[i];
    nodes[i].val = leaf[i];
  }
  if (minimum(1, nodes, leaf).first < 0) {
    cout << "NO\n";
  } else {
    cout << "YES\n";
  }
}

pair<int, int> minimum(int index, vector<Node> &nodes, vector<int> &leaf) {
  Node &node = nodes[index];
  if (leaf[index]) {
    node.min_val = leaf[index];
    node.max_val = leaf[index];
    return {leaf[index], leaf[index]};
  }
  int size = node.children.size();
  vector<int> min_vals(size), max_vals(size);
  bool once = false;
  pair<int, int> p(minimum(node.children[0], nodes, leaf));
  min_vals[0] = p.first;
  max_vals[0] = p.second;
  int min_element = min_vals[0], max_element = max_vals[0], curr_max =
  max_vals[0];
  REP(i, 1, size-1) {
    p = minimum(node.children[i], nodes, leaf);
    if (p.first == -1) { return {-1, -1}; }
    if (p.first != curr_max+1) {
      if (once) {
        return {-1, -1};
      } else {
        once = true;
        curr_max = p.second;
      }
    }
    min_vals[i] = p.first;
    max_vals[i] = p.second;
    if (p.first < min_element) min_element = p.first;
    if (p.second > max_element) max_element = p.second;
    if (p.second > curr_max) curr_max = p.second;
  }
  if (once && min_vals[0] != max_vals[size-1]+1) return {-1, -1};
  node.min_val = min_element;
  node.max_val = max_element;
  return {min_element, max_element};
}
