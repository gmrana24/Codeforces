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

// n=7
// k=0 1010101
// k=1 0110101
// k=2 0011010
// k=3 0011101
// k=4 000111
// k=5 
// k = 7 0111110000
// k= 8 1111100000

void solve() {
	int n, k;
	cin >> n >> k;
	if (n == k + 1) {
		cout << -1 << endl;
		return ;
	}
	int zero = k / 2, even = k - zero;
	for (int i = 0; i <= zero; i++) cout << 0;
	for (int i = 0; i <= even; i++) cout << 1;

	for (int i = 0; i < n - zero - even - 2; i++) {
		cout << (i & 1);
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
