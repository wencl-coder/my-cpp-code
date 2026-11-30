#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,i;
	string check,city;
	cin>>n;
	multiset<string> st;
	for(i=0;i<n;i++){
		cin>>city;
		st.insert(city);
	}
	cin>>check;
	cout<<st.count(check)<<'\n';
	return 0;
}
