#include<bits/stdc++.h>
using namespace std;

int d[100006];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int l, r, c, n, m, i, a = 0, b = 0;
	cin >> n >> m;
	for (i = 1; i <= n; i++) {
		cin >> b;
		d[i] = b - a;
		a = b;
	}
	for (i = 0; i < m; i++) {
		cin >> l >> r >> c;
		d[l] += c;
		d[r + 1] -= c;
	}
	for (i = 1; i <= n; i++) {
		d[i] += d[i - 1];
		cout << d[i] << ((i == n ) ? '\n' : ' ');
	}
	return 0;
}
