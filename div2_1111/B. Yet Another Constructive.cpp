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
	int n, k, m;
	cin >> n >> k >> m;
	if (k > m) {
		cout << "NO" << endl;
		return ;
	}
	cout << "YES" << endl;
	for (int i = 0; i < n; i++) {
		if (i == k - 1) cout << m - k + 1 << " "; 
		else cout << 1 << " ";
	}
	cout << endl;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  int t = 1;
	cin >> t;
  while (t--) solve();
  return 0;
}
