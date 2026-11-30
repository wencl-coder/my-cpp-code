#include<bits/stdc++.h>
using namespace std;

void print_ls(list<int>&lt) {
	if (lt.empty()) {
		cout << '\n';
	} else {
		for (list<int>::iterator it = lt.begin(); it != lt.end(); it++) {
			cout << *it << (next(it) == lt.end() ? '\n' : ' ');
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int m, i, x = 0, t = 0;
	bool p = false;
	list<int> lt;
	vector<int> a;
	cin >> m;
	for (i = 0; i < m; i++) {
		string s;
		cin >> s;
		if (s == "LIN" || s == "RIN") {
			cin >> x;
			if (s == "LIN") {
				lt.push_front(x);
			} else {
				lt.push_back(x);
			}
		} else if (s == "LOUT" || s == "ROUT") {
			if (lt.empty()) {
				a.push_back(i + 1);
				t++;
				p = true;
			} else if (s == "LOUT") {
				lt.pop_front();
			} else if (s == "ROUT") {
				lt.pop_back();
			}
		}
	}
	print_ls(lt);
	if (p) {
		for (i = 0; i < t; i++) {
			cout << a[i] << " ERROR\n";
		}
	}
	return 0;
}
