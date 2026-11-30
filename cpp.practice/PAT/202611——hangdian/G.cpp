#include<bits/stdc++.h>
using namespace std;

class goods {
public:
	goods() {
		p = 0;
		c = 0;
	}
	void scan_c() {
		cin >> p;
		cin >> c;
	}
	
	int p, c;
};

/*class operate{
public:
operate(){
sum=0;
}
void add(int a){
sum+=a;
}
void sub(int a){
sum-=a;
if(sum<0){
sum=0;
}
}

long long sum;
};*/


int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long n, i = 0, q = 0, cnt = 0, x = 0, gd = 0, t;
	cin >> n;
	goods list[n];
	long long sc[n] = {0}, sum = 0;
	for (i = 0; i < n; i++) {
		list[i].scan_c();
	}
	cin >> q;
	for (i = 0; i < (q - 1); i++) {
		cin >> t;
		switch (t) {
		case 1:
			cin >> x;
			sum += x;
			break;
		case 2:
			cin >> gd;
			gd-=1;
			if (((gd >= 0) && (gd < (n - 1))) &&
				(sum - list[gd].p >= 0) &&
				(list[gd].c > 0)) {
				cout << "OK" << '\n';
				sum -= list[gd].p;
				list[gd].c--;
				sc[cnt] = gd+1;
				cnt++;
			} else {
				cout << "FAIL" << '\n';
			}
			break;
		}
	}
	cin >> i;
	cout << sum << '\n';
	if (!cnt) {
		cout << -1 << '\n';
	} else {
		for (i = 0; i < cnt; i++) {
			if (i == (cnt - 1)) {
				cout << sc[i] ;
			} else {
				cout << sc[i] << ' ';
			}
		}
	}
	return 0;
}
