#include<bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n, q, x, i, a = 0;
	cin >> n >> q;
	vector<int> s(n, 0);
	for (i = 0; i < n; i++) {
		cin >> a;
		s[i] = a;
	}
	for (i = 0; i < q; i++) {
		cin >> x;
		vector<int>::iterator it1=lower_bound(s.begin(),s.end(),x);
		auto it2=upper_bound(s.begin(),s.end(),x);
		if(it1==s.end()||*it1!=x){
			cout<<-1<<' '<<-1<<'\n';
		}else{
			cout<<(it1-s.begin()+1)<<' '<<(it2-s.begin())<<'\n';
		}
	}
	return 0;
}
