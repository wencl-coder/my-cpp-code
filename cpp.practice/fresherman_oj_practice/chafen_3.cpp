#include<bits/stdc++.h>
using namespace std;

void add_v(vector<int> &d) {
	for (int i = 1; i <= 1000005; i++) {
		d[i] += d[i - 1];
	}
}

void tongji(vector<int>&cnt,vector<int> &d){
	int i;
	for(i=0;i<=1000005;i++){
		cnt[d[i]]++;
	}
}

void print_v(vector<int>&cnt,int n){
	int i;
	for(i=1;i<=n;i++){
		cout<<cnt[i]<<(i==n?'\n':' ');
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n, l, r, i ;
	cin >> n;
	vector<int> d(1000008, 0);
	vector<int> cnt(n+5,0);
	for (i = 0; i < n; i++) {
		cin >> l >> r;
		d[l] += 1;
		d[r + 1] -= 1;
	}
	add_v(d);
	tongji(d,cnt);
	print_v(cnt,n);
	return 0;
}
