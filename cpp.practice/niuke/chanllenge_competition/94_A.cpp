#include<bits/stdc++.h>
using namespace std;

#define mo 998244353

long long fast_pow(long long a,int k){
	long long res=1,b=a;
	while(k){
		if(k&1){
			res*=b;
			res%=mo;
		}
		b*=b;
		b%=mo;
		k>>=1;
	}
	return  res;
}

long long unap_num(long long*arr,int n,int size,int k){
	int i,t;
	long long sum=0;
	for(i=0;(i+size-1)<=n;i++){
		t=i;
		long long cur=0;
		while(1){
			while(arr[t]==arr[t+1]){
				t++;
			}
			if(arr[t]+1==arr[t+1]){t++;}
			else{cur=arr[t]+1;break;}
		}
		sum+=fast_pow(cur,k);
		sum%=mo;
	}
	return sum;
}

long long pan(long long*arr,int n,int k){
	int size=(n-1);
	long long sum=0;
	while(size){
		sum+=unap_num(arr,n,size,k);
		sum%=mo;
		size--;
	}
	return sum;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,k;
	cin>>n>>k;
	long long* arr=new long long[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	sort(arr,arr+n);
	cout<<pan(arr,n,k);
	delete[] arr;
	arr=NULL;
	return 0;
}
