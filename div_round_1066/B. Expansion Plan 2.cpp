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
  int n, x, y, d = 0;
  cin >> n >> x >> y;
  string s;
  getString(s);
  for (auto i : s) {
    if (i == '8')
      d++;
  }
  x = abs(x);
  y = abs(y);
  if (x > n || y > n || x + y > n + d)
    cout << "NO";
  else
    cout << "YES";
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
