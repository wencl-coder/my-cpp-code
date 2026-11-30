#include<bits/stdc++.h>
using namespace std;
int main(){
	int mem,num,per=0;
	cin>>num>>mem;
	if(!(num%mem)){
		cout<<(num/mem)<<' '<<'0'<<'\n';
	}
	else{
		while((per*mem)<num){
		per++;
		}
		cout<<per-1<<' '<<(num-((per-1 )*mem))<<'\n';}
	return 0;
}
