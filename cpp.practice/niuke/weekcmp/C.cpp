#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,m,i,j,x;
	cin>>n>>m;
	vector<vector<int>> a(n,vector<int>(m,0));
	vector<vector<int>> d(2,vector<int>(m,0));
	if((n&1)||(m&1))cout<<0<<'\n';
	else{
		for(i=0;i<n;i++){
			for(j=0;j<m;j++){
				cin>>a[i][j];
				d[0][i]+=a[i][j];
				d[1][j]+=a[i][j];
			}
		}
		int ji=0,res=0;
		for(i=0;i<n;i++){
			if((d[0][i]%2!=0&&d[1][i]%2==0)||
			   (d[0][i]%2!=0&&d[1][i]%2==0))ji++;
			else if((d[0][i]%2!=0&&d[1][i]%2!=0)||
				(d[0][i]%2!=0&&d[1][i]%2==0))res++;
		}
		if(ji>=3){cout<<0<<'\n';}
		cout<<res*res<<'\n';
	}
	return 0;
}
