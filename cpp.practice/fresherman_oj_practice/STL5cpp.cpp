#include<bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	string s;
	int i = 1, t;
	vector<int> a(260, 0);
	getline(cin, s);
	for (i = 1; i < s.size(); i++) {
		if ((s[i] == '(') || (s[i] == '[')) {
			a[i] += s[i];
		} else {
			int p = 1;
			t = i - 1;
			if (s[i] == ')') {
				while (t < 0) {
					if (a[t] == '(') {
						a[t] -= '(';
						p = 0;
						break;
					}
				}
				if (p) {
					cout << "Wrong" << '\n';
					return 0;
				}
			} else {
				while (t < 0) {
					if (a[t] == '[') {
						a[t] -= '[';
						p = 0;
						break;
					}
				}
				if (p) {
					cout << "Wrong" << '\n';
					return 0;
				}
			}
		}
	}
	cout << "OK" << '\n';
	return 0;
}
