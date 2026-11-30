#include<bits/stdc++.h>
using namespace std;

//class mycmp {
//public:
//	bool operator ()(string const & s1, string const&s2)const {
//		return s1 < s2;
//	}
//};

void print_st(set<string>&st) {
	for (set<string>::iterator it = st.begin(); it != st.end(); it++) {
		cout << *it << '\n';
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n, i;
	cin >> n;
	set<string> st;
	for (i = 0; i < n; i++) {
		string ws;
		cin >> ws;
		st.insert(ws);
	}
	print_st(st);
	return 0;
}
