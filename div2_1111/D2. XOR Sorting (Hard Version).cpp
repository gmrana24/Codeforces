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
  int n, q, p;
  cin >> n >> q;
  vector<pair<int, int>> arr(n), copy(n), upd(q + 1);
  upd[0] = mp(-1, -1);
  rep(i, 0, n) {
    cin >> arr[i].F;
    arr[i].S = i;
  }
  rep(i, 1, q + 1) cin >> upd[i].F >> upd[i].S;
  sort(all(copy));
  for (auto i : upd) {
    if (i.F != -1)
      arr[i.F].F = i.S;
    rep(j, 0, n) { copy[j] = mp(arr[j].F, arr[j].S); }
    sort(all(copy));
    int ans = 0, x = 0;
    rep(j, 0, n) ans = max(ans, copy[j].S ^ j);
		if (ans == 0) {
			cout << 0 << endl;
			continue;
		}
		rep(j, 0, n) if ((ans >> j) & 1) x = 1 << j;
    cout << x << endl;
  }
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
