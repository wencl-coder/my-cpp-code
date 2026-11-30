#include<bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	stack<char> sk;
	int i;
	bool pan = true;
	string s;
	cin >> s;
	for (i = 0; i < s.size(); i++) {
		if ((s[i] == '(') || (s[i] == '[')) {
			sk.push(s[i]);
		} else if ((s[i] == ')') || (s[i] == ']')) {
			if (sk.empty()) {
				pan = false;
				break;
			}
			char mytop = sk.top();
			if (((mytop == '(') && (s[i] == ')')) ||
			    ((mytop == '[') && (s[i] == ']'))) {
				pan = true;
				sk.pop();
				continue;
			} else {
				pan = false;
				break;
			}
		}
	}
	if (pan&&sk.empty()) {
		cout << "OK" << '\n';
	} else {
		cout << "Wrong" << '\n';
	}
	return 0;
}
