#include<bits/stdc++.h>
using namespace std;

class shengyu{
public:
	void scan_s(int n,int k,char arr[][105]){
		int w,h;
		for(w=0;w<n;w++){
			for(h=0;h<k;h++){
				cin>>arr[w][h];
			}
		}
	}
	
	int pan(int n,int k,char arr[][105]){
		int w=1,h=0,cnt=n,p[105]={0};
		if(n==1){
			return cnt;
		}
		for(h=0;h<k;h++){
			for(w=1;w<n;w++){
				if((arr[w][h]!=arr[0][h])&&(!p[w])){
					cnt--;
					p[w]=1;
				}
			}
		}
		return cnt;
	}
};
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t,i;
	cin>>t;
	for(i=0;i<t;i++){
		shengyu s;
		int n,k;
		cin>>n>>k;
		char arr[105][105];
		s.scan_s(n,k,arr);
		cout<<(s.pan(n,k,arr))<<'\n';
	}
	return 0;
}
