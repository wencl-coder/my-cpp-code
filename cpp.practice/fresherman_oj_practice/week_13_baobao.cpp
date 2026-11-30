#include<bits/stdc++.h>
using namespace std;

class goods{
public:
	void scan_s(){
		cin>>w>>c;
	}
	int w,c;
};

int main(){
	int m,n,j,i,v[500]={0};
	goods gd[20];
	cin>>m>>n;
	for(i=0;i<n;i++){
		gd[i].scan_s();
	}
	for(i=0;i<n;i++){
		for(j=m;j>=gd[i].w;j--){
			v[j]=max(v[j],v[j-gd[i].w]+gd[i].c);
		}
	}
	cout<<v[m]<<'\n';
	return 0;
}
