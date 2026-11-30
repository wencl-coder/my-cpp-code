#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	string s;
	cin>>s;
	if((s.back())%2==0){
		cout<<0<<'\n';
	}else{
		int cnt=0,i;
		for(i=0;i<s.size();i++){
			if(s[i]%2!=0){
				cnt++;
			}
		}
		cout<<cnt-1<<'\n';
	}
	return 0;
}
