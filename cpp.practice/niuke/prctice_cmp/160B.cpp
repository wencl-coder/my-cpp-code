#include<bits/stdc++.h>
using namespace std;

typedef struct goods{
	int lei,b;
}gs;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int i,t,n,m,j,k;
	cin>>t;
	for(i=0;i<t;i++){
		cin>>n>>m;
		vector<vector<int>> b(n, vector<int>(m, 0));
		vector<int> cnt(n, m);
		int realk=0;
		vector<gs> a(n);
		for(j=0;j<n;j++){
			k=0;
			cin>>a[j].lei;
			while(k < n && (count(b[k].begin(), b[k].begin() + (m - cnt[k]), a[j].lei) || cnt[k] == 0)){
				k++;
			}
			if(k > realk) realk = k;
			if(k < n){
				b[k][m - cnt[k]] = a[j].lei;
				cnt[k]--;
				a[j].b = k + 1;
			}
		}
		cout<<realk + 1<<'\n';
		for(j=0;j<n;j++){
			cout<<a[j].b<<(j==n-1?'\n':' ');
		}
	}
	return 0;
}
