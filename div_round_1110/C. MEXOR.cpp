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

int bitcount(int n) {
  int ans = 0;
  while (n) {
    ans += n & 1;
    n = n >> 1;
  }
  return ans;
}
set<int> msb_array(int n) {
  set<int> ans;
  for (int i = 0; i < 31; i++) {
    if ((1 << i) & n)
      ans.insert(1 << i);
  }
  return ans;
}

int msb(int n) {
  int ans = 0;
  for (int i = 0; i < 31; i++) {
    if ((1 << i) & n)
      ans = 1 << i;
  }
  return ans;
}

void solve() {
  int n, k;
  cin >> n >> k;
  if (msb(n) < msb(k)) {
    cout << "NO" << endl;
    return;
  }
  if (bitcount(n) == 1 && k < n) {
    cout << "NO" << endl;
    return;
  }
  cout << "YES" << endl;
  set<int> arr = msb_array(k ^ n);
  for (int i = n - 1; i >= 0; i--) {
    if (arr.count(i))
      continue;
    cout << i << " ";
  }
  for (int i : arr) {
    if (i == n)
      continue;
    cout << i << " ";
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
