#include<bits/stdc++.h>
using namespace std;

int a[5005][5005];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,R,res=0,i,x,j,y,v,maxx=0,maxy=0;
	cin>>n>>R;
	for(i=0;i<n;i++){
		cin>>x>>y>>v;
		a[x+1][y+1]+=v;
		if(x>maxx)maxx=(x+1);
		if(y>maxy)maxy=(y+1);
	}
	for(i=1;i<=maxx;i++){
		for(j=1;j<=maxy;j++){
			a[i][j]+=a[i-1][j]+a[i][j-1]-a[i-1][j-1];
		}
	}
	for(i=R;i<=maxx;i++){
		for(j=R;j<=maxy;j++){
			res=max(res,(a[i][j]-a[i-R][j]-a[i][j-R]+a[i-R][j-R]));
		}
	}
	cout<<res<<'\n';
	return 0;
}
