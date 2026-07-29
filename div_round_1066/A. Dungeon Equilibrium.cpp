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
  int n, x, ans = 0;
  cin >> n;
  vector<int> arr(n + 1);
  rep(i, 0, n) {
    cin >> x;
    arr[x]++;
  }
  rep(i, 0, n) {
    if (arr[i]) {
      if (i < arr[i])
        ans += i;
      else
        ans += arr[i] - i;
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
