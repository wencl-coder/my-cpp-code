#include<bits/stdc++.h>
using namespace std;

int turn(int n){
	if(n&1){
		n=n*3+1;
		return n;
	}
	else{
		n/=2;
		return n;
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,step=0;
	int n,step=0;
	cin>>n;
	while(n!=1){
		n=turn(n);
		step++;
	}
	cout<<step<<'\n';
	return 0;
}
