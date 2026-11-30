#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,m,j,i,u,v,sum=0;
	cin>>n>>m;
	vector<vector<int>> w(2,vector<int>(n,0));
	//int w[2][n];
	for(i=0;i<n;i++){
		cin>>w[1][i];
		w[0][i]=i;
	}
	for(j=0;j<m;j++){
		cin>>u>>v;
		swap(w[0][u-1],w[0][v-1]);
	}
	for(i=0;i<n;i++){
		if(w[0][i]==i)sum+=w[1][i];
	}
	cout<<sum<<'\n';
	return 0;
}
