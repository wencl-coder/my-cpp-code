#include<bits/stdc++.h>
using namespace std;

long long a[10050];

int cmp(const void*a,const void*b){
	return *((int*)a)-*((int*)b);
}

void scan_a(int n){
	int i;
	for(i=0;i<n;i++){
		cin>>a[i];
	}
}

int main(){
	int t;
	cin>>t;
	while(t--){
		int i,n;
		cin>>n;
		scan_a(n);
		qsort(a,n,sizeof(a[0]),cmp);
		long long sum=0;
		for(i=0;i<n-1;i++){
			sum+=a[i];
		}
		double ans=a[n-1]+(sum/(n-1));
		cout<<ans<<endl;
	}
	return 0; 
}
