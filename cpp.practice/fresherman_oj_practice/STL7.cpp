#include<bits/stdc++.h>
using namespace std;

void print_st(set<string> &st) {
	for (set<string>::iterator it = st.begin(); it != st.end(); it++) {
		cout << *it << '\n';
	}
}

int main() {
	set<string> st;
	char c;
	string s;
	//	int i=0,t=0;
	while (cin.get (c)) {
		if (isalpha(c)) {
			if (c < 'a')c += 32;
			s.push_back(c);
		} /*else if (ispunct(c)) {
			continue;
		} */else {
			if (!s.empty()) {
				st.insert(s);
				s.clear();
			}
		}
	}
	if(!s.empty()){
		st.insert(s);
	}
	print_st(st);
	return 0;
}
