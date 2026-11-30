#include<bits/stdc++.h>
using namespace std;

int mypow(int n, int k);

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int w, h, k, ans = 0;
	cin >> w >> h >> k;
	ans = (2 * (w + h) -4);
	if (k == 1) {
		cout << ans << '\n';
	} else {
		int T = k - 1;
		while (T--) {
			ans += (2 * (w + h - mypow(2, T) * 4) -4);
		}
		cout << ans << '\n';
	}
	return 0;
}









int mypow(int n, int k) {
	int i;
	for (i = 1; i < k; i++) {
		n *= n;
	}
	return n;
}

