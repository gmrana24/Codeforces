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
  int n, ct = 0, a1 = 0, b0 = 0;
  cin >> n;
  vector<int> a(n), b(n);
  for (auto &i : a)
    cin >> i;
  for (auto &i : b)
    cin >> i;
  bool found = false;
  for (int i = 0; i < n; i++) {
    if (a[i] != b[i]) {
      found = true;
      if (a[i] == 1)
        ct++;
    }
		if (a[i] == 1) a1++;
		if (b[i] == 0) b0++;
  }
  if (found) {
    if (a1 == 0 || b0 == 0)
      cout << -1;
    else if (ct & 1)
      cout << 1;
    else
      cout << 2;
  } else
    cout << 0;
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
