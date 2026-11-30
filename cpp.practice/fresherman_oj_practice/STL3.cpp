#include<bits/stdc++.h>
using namespace std;

typedef struct robot {
	int num;
	int turn;
	bool operator<(robot const& a) const {
		return turn < a.turn;
	}
} rb;

int dao(int a);
void print_v(vector<rb>&a);

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n, i, l, r, t;
	cin >> n;
	for (i = 0; i < n; i++) {
		cin >> l >> r;
		vector<rb> a(r - l + 1);
		for (t = l; t <= r ; t++) {
			a[t - l].num = t;
			a[t - l].turn = dao(a[t - l].num);
		}
		sort(a.begin(), a.end());
		print_v(a);
	}
	return 0;
}





int dao(int a) {
	int res = 0;
	while (a) {
		res *= 10;
		res += a % 10;
		a /= 10;
	}
	return res;
}

void print_v(vector<rb>&a) {
	for (vector<rb>::iterator it = a.begin(); it != a.end(); it++) {
		cout << it->num << (next(it) == a.end() ? '\n' : ' ');
	}
}
