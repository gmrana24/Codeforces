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
  vector<int> arr(n);
  for (auto &i : arr)
    cin >> i;
  if (n & 1) {
    cout << "NO" << endl;
    return;
  }
  int mx = arr[1], mn = arr[0];
  for (int i = 0; i < n; i += 2) {
    mn = min(mn, arr[i]);
    mx = max(mx, arr[i + 1]);
  }
  if (mn - mx <= 1) {
    cout << "NO" << endl;
  } else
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
