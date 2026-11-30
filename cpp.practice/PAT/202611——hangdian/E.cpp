#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n,k,max,i;
	cin>>n>>k;
	int*arr=new int[n];
	delete[] arr;
	for(i=0;i<n;i++){
		cin>>arr[i];
		if(!i){
			max=arr[i];
		}
		if((i>0)&&(i<=(k-1))){
			if(arr[i]>max){
				max=arr[i];
			}
		}else{
			if(arr[i]>max){
				max=arr[i];
				cout<<max<<'\n';
				return 0;
			}
		}
	}
	cout<<arr[i-1]<<'\n';
	arr=NULL;
	return 0;
}
