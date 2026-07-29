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
  int n, q;
  cin >> n >> q;
  vector<pair<int, int>> arr(n);
  rep(i, 0, n) {
    cin >> arr[i].F;
    arr[i].S = i;
  }
  sort(all(arr));
  int ans = 0, x = 0;
  for (int i = 0; i < n; i++)
    ans = max(ans, arr[i].S ^ i);
  for (int i = 0; i < 32; i++) {
    if ((ans >> i) & 1)
      x = 1 << i;
  }
  cout << x << endl;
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
