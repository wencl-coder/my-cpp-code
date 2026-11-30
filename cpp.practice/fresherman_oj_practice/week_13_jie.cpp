#include<bits/stdc++.h>
using namespace std;

string add(string a,string b){
	int sum=0,i,j,carry=0;
	string c;
	i=a.size()-1;j=b.size()-1;
	while((j>=0)||(i>=0)||(carry>0)){
		sum=carry;
		if(j>0){
			sum+=b[j--];
		}
		if(i>0){
			sum+=a[i--];
		}
		c=char(sum%10+'0')+c;
		carry=sum/10;
	}
	return c;
}

int main(){
	int N,i;
	string a,b,c;
	cin>>N;
	if(N==1){
		cout<<1<<'\n';
	}else if(N==2){
		cout<<2<<'\n';
	}else{
		a[0]=1,b[0]=1;
		for(i=3;i<=N;i++){
			c=add(a,b);
			a=b;
			b=c;
		}
	}
	cout<<c<<'\n';
	return 0;
}
