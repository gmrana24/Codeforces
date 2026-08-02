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
  int n, k, q, c, l, r;
  cin >> n >> k >> q;
  vector<int> mn(n + 1), mx(n + 1);
  rep(i, 0, q) {
    cin >> c >> l >> r;
    if (c == 2) {
      rep(j, l, r + 1) mx[j] = 1;
    } else {
      rep(j, l, r + 1) mn[j] = 1;
    }
  }
  int x = 0;
  rep(i, 1, n + 1) {
    if (mn[i] && mx[i])
      cout << k + 1 << " ";
    else if (mx[i]) {
      cout << x % k << " ";
      x++;
    } else
      cout << k << " ";
  }
  cout << endl;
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
