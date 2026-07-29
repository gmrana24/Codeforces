#include <bits/stdc++.h>
#include <ios>
#include <limits>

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
  int n, p = -1;
  cin >> n;
  vector<int> arr(n - 1);
  set<int> nums;
  for (auto &i : arr) {
    cin >> i;
    if ((nums.count(i) && p != -1 && p != i) || i == n) {
			cin.ignore();
      cout << 0 << endl;
      return;
    }
    nums.insert(i);
    p = i;
  }
  if (n == 1) {
    if (arr[0] != 1)
      cout << 0 << endl;
    else
      cout << 2 << endl;
    return;
  }
  cout << 1 << endl;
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
