#include<bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int  m, n, i, a, gd;
	long long mmin = 0, rmin = 0;
	cin >> m >> n;
	set<int> st;
	for (i = 0; i < m; i++) {
		cin >> a;
		st.insert(a);
	}
	for (i = 0; i < n; i++) {
		mmin = 0;
		cin >> gd;
		auto it = st.lower_bound(gd);
		if (it == st.end()) {
			it--;
			rmin += gd - (*it);
		} else {
			mmin = *it - gd;
			if (it != st.begin()) {
				it--;
				if ((gd - (*it)) < mmin)mmin = (gd - (*it));
			}
			rmin += mmin;
		}
	}
	cout << rmin << '\n';
	return 0;
}
