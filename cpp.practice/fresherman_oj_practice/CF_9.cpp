#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int i, T;
	cin>>T;
	for (i = 0; i < T; i++) {
		long long ans = 0, div = 0,a1,a2;
		int t, n;
		cin>>n;
		cin>>a1;
		for (t = 1; t < n; t++) {
			cin>>a2;
			div = a2 * a1;
			if (div > ans) {
				ans = div;
			}
			a1=a2;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
