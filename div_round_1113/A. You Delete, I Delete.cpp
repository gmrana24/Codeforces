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
  string s, ans = "";
  getString(s);
  int one = 0, zero = 0, od = 0, zd = 0;
  rep(i, 0, s.length()) {
    if (s[i] == '1') {
      one++;
      if (one == 1 && od == 0) {
        od++;
      } else
        ans.pb(s[i]);
    } else {
      if (one == 1 && zd == 0) {
        zd++;
      } else
        ans.pb(s[i]);
    }
  }
  if (zd == 0) {
    for (int i = 0; i < ans.length(); i++) {
      if (ans[i] == '0') {
        ans.erase(i, 1);
        break;
      }
    }
  }
  cout << ans << endl;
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
