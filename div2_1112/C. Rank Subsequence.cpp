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
  int n;
  cin >> n;
  vector<int> l(n), r(n), u(n), v(n);
  for (int i = 0; i < n; i++) {
    cin >> l[i] >> r[i] >> u[i] >> v[i];
  }

  auto check = [&](int m) {
    int p = 0;
    for (int i = 1; i <= m; i++) {
      bool good = false;
      while (p < n) {
        if ((i > r[p] || i < l[p]) && (m - i + 1 > v[p] || m - i + 1 < u[p])) {
          p++;
          good = true;
          break;
        }
        p++;
      }
      if (!good)
        return false;
    }
    return true;
  };

  for (int i = n; i >= 1; --i) {
    if (check(i)) {
      cout << i << endl;
      return;
    }
  }
  cout << 0 << endl;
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
