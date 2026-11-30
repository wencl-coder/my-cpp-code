#include<bits/stdc++.h>
using namespace std;

void print_v(vector<int>&d){
	int sum=0;
	vector<int>::iterator it=d.begin();
	++it;
	for(;it!=d.end();it++){
		sum+=(*(it));
		cout<<sum<<'\n';
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int N,I,H,R,i,l,r;
	cin>>N>>I>>H>>R;
	vector<int> d(N+1,0);
	set<pair<int,int>> p;
	*(++d.begin())=H;
	for(i=0;i<R;i++){
		cin>>l>>r;
		if(l>r)swap(l,r);
		if(p.count(make_pair(l,r))){
			continue;
		}
		p.insert({l,r});
		d[l+1]-=1;d[r]+=1;
	}
	print_v(d);
	return 0;
}
