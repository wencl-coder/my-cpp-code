#include<bits/stdc++.h>
using namespace std;
int main(){
	int a,b,x,cnt=0;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b&1){
		if(a==b)cout<<1<<'\n';
		else cout<<0<<'\n';
	}else{
		x=b*2;
		if(x==a*2)cnt++;
		x=b/2;
		if(x==a*2||a==x*2)cnt++;
		cout<<cnt<<'\n';
	}

	return 0;
}
