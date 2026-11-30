#include<bits/stdc++.h>
using namespace std;

long long s[100055];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n, q,p;
	cin >> n >> q;
	for (int i = 0; i < n; i++) {
		cin >> s[i+1];
		s[i + 1]+=s[i];
	}
	for (int i = 0; i < q; i++) {
		cin >> p;
		cout << s[p] << endl;
	}
	return 0;
}
