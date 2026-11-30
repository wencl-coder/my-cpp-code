#include<bits/stdc++.h>
using namespace std;

void print_st(set<int>&st) {
	for (set<int>::iterator it = st.begin(); it != st.end(); it++) {
		cout << *it << (next(it) == st.end() ? '\n' : ' ');
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n, m, i, a;
	cin >> n >> m;
	set<int> st;
	for (i = 0; i < n + m; i++) {
		cin >> a;
		st.insert(a);
	}
	print_st(st);
	return 0;
}
