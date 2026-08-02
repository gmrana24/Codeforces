#include <algorithm>
#include <bits/stdc++.h>

#define ll long long
#define pq priority_queue
#define getString(n) getline(cin >> ws, n)
#define pb push_back
#define all(arr) arr.begin(), arr.end()
#define rep(i, a, b) for (int i = a; i < b; i++)
#define mp make_pair
#define F first
#define S second

using namespace std;

void solve() {
  int n, m, x = 0, y = 0;
  cin >> n >> m;
  vector<int> a(n), b(m);
  for (auto &i : a)
    cin >> i;
  for (auto &i : b)
    cin >> i;
  sort(all(a));
  sort(all(b));
  if (a[0] > b[0] || a[a.size() - 1] < b[b.size() - 1] ||
      a.size() < b.size() * 2) {
    cout << "NO" << endl;
    return;
  }
  y = n - m;
  rep(i, 0, m) {
    if (a[y] < b[i] || a[x] > b[i]) {
      cout << "NO" << endl;
      return;
    }
    y++;
    x++;
  }
  cout << "YES" << endl;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  int t = 1;
  cin >> t;
  while (t--)
    solve();
  return 0;
}
