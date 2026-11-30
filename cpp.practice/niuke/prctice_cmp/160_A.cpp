#include<bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t, i, n, j, cnt0, cnt1, ji, ou;
	cin >> t;
	for (i = 0; i < t; i++) {
		ji = 1;
		ou = 2;
		cin >> n;
		string s;
		cin >> s;
		cnt0 = count(s.begin(), s.end(), '0');
		cnt1 = count(s.begin(), s.end(), '1');
		if ((n & 1) && ((cnt1 + 1 == cnt0))) { //n是否为奇数
			for (j = 0; j < n; j++) {
				if (s[j]=='1' ) {//偶数
					cout << ou << (j == n - 1 ? '\n' : ' ');
					ou += 2;
				} else {
					cout << ji << (j == n - 1 ? '\n' : ' ');
					ji += 2;
				}
			}
		} else if ((!(n & 1)) && (cnt0 == cnt1)) { //n是否为偶数
			for (j = 0; j < n; j++) {
				if (s[j]=='1') {//偶数
					cout << ou << (j == n - 1 ? '\n' : ' ');
					ou += 2;
				} else {
					cout << ji << (j == n - 1 ? '\n' : ' ');
					ji += 2;
				}
			}
		} else {
			cout << -1 << '\n';
			continue;
		}
	}
	return 0;
}
