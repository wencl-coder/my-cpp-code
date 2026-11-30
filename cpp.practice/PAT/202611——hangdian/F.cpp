#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,q,t,p;
	cin>>n>>q;
	t=q;
	while(t--){
		cin>>p;
		if(p&1){
			cout<<1<<'\n';
		}else{
			long long res=n,N=1<<n,ars;
			ars=N/2;
			while(p!=ars){
				N=N/2;
				p%=N;
				ars=N/2;
				res--;
			}
			cout<<res<<'\n';
		}
	}
	return 0;
}
